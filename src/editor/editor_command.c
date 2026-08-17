#include "editor.h"

#include <string.h>
#include <unistd.h>

#include "file_io.h"


// Resets the command message in the editor state
void reset_cmd_msg(void) {
    E.cmd_msg[0] = '\0';
    E.cmd_len = 0;
}


/*
-> Helper function to exit the editor
-> Returns -1 to indicate that the editor should exit
*/
int exit_helper(void) {
    write(STDOUT_FILENO, "\x1b[2J", 4);  // clear terminal screen
    write(STDOUT_FILENO, "\x1b[H", 3);   // move cursor to top left
    return -1;
}


// Helper function to save the current file
void save_helper(void) {
    if (save_file(E.rope, E.filename)) {
        E.is_dirty = false;
        E.is_insert_mode_dirty = false;
    }
}


/*
-> Executes the command entered in command mode
-> Returns -1 when quit command is called
-> Returns 0 if everything works properly
*/
int execute_command(const char *cmd) {
    if (strcmp(cmd, "q") == 0) {
        if (E.is_dirty)
            set_status_msg("No write since last change (add ! to override)");
        else
            return exit_helper();
    }
    else if (strcmp(cmd, "q!") == 0) {
        return exit_helper();
    }
    else if (strcmp(cmd, "w") == 0) {
        save_helper();
        set_status_msg("\"%s\" %dL written", E.filename, E.numlines);
    }
    else if (strcmp(cmd, "wq") == 0) {
        save_helper();
        return exit_helper();
    }
    else {
        set_status_msg("Error: Not an editor command: %s", cmd);
    }

    return 0;
}

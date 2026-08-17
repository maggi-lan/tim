#include "editor.h"


// Resets the command message in the editor state
void reset_cmd_msg(void) {
    E.cmd_msg[0] = '\0';
    E.cmd_len = 0;
}


// TODO
int execute_command(const char *cmd) {
    return 0;
}

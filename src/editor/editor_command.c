#include "editor.h"

void reset_cmd_msg(void) {
    E.cmd_msg[0] = '\0';
    E.cmd_len = 0;
}

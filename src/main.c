#include <fxcg/display.h>
#include <fxcg/keyboard.h>
#include <string.h>
#include "printfunc.h"
#include "commands.h"

int main(void) {
    int key;
    char input[20] = "";
    int len = 0;

    Bdisp_AllClr_VRAM();
    printl(0, "CMD> Type & press EXE");

    while (1) {
        char prompt[22] = "> ";
        strcat(prompt, input);
        strcat(prompt, "_");
        printl(2, prompt);

        GetKey(&key);

        if (key == KEY_CTRL_EXE) {
            if (strcmp(input, "ECHO") == 0) {
                echo("");
            } 
            else if (strncmp(input, "ECHO ", 5) == 0) {
                echo(input + 5);
            } 
            else {
                printl(4, "Unknown command.");
            }

            len = 0;
            input[0] = '\0';
        } 
        else if (key == KEY_CTRL_DEL && len > 0) {
            input[--len] = '\0';
        } 
        else if (key >= 0x20 && key <= 0x7E && len < 18) {
            input[len++] = (char)key;
            input[len] = '\0';
        }
    }

    return 0;
}

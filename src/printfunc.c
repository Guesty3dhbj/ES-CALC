#include <fxcg/display.h>
#include <string.h>

void printl(int row, const char* text)
{
    char buffer[25];
    buffer[0] = ' ';
    buffer[0] = ' ';
    strncpy(buffer + 2, text, 21);
    buffer[23] = '\0';
    PrintXY(1, row + 1, buffer, TEXT_MODE_NORMAL, TEXT_COLOR_BLACK);
}
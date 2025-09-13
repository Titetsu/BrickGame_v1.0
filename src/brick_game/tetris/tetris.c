#include <ncurses.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#include <string.h>

int main() {
    initscr(); // Переход в курсив режим
    printw("Something in the line"); // аналогична принтф
    refresh();
    getch(); //принимает нажатие кнопки с клавы
    endwin();
    return 0;
}
#include "users.h"
#include <ncurses.h>
#include <stdlib.h>
#include <string.h>
#include "texts.h"
#include "uname.h"

int main() {
    
    
    WINDOW *window = initscr();

    // Headers on the top
    int scr_line, scr_col;
    getmaxyx(window, scr_line, scr_col);
    mvprintw(0, scr_col/2-GREETD_TITLE_NUMS/2,"%s",GREETD_TITLE);

    char* uname_info = get_uname();
    mvprintw(1, scr_col/2-strlen(uname_info)/2, "%s",uname_info);
    free(uname_info);
    
    // Get available users
    
    
    refresh();
    getch();

    return endwin();
}

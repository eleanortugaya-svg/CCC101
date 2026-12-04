#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>

void gotoxy(int x, int y) {
    COORD c = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void portrait() {
    char *art[] = {
       "                                   .^~!??JJJ?7!~:.",
"                                     .^7YPGBBB########BBG5?~.",
"                                   ~JPBBBBBBBBBBBBBBBBBB####GY!:",
"                                .!5BBBBBBBBGGGGGBBBBBBBBBBBBB##GJ^",
"                               !PBBBGGGGGGGGGGGGBBBBBBBBBBBBBBBBBGY.",
"                              JBBBGGGGGGGGGGGGGGGBBBBBBBBBBBBBBBBBG5.",
"                            .JBGGGGGGGGGGGBBGGGGGBBBBBBBBBBBBBBBBBBP!",
"                           .YBGGGGGGGGGGGP5YJJJJJYY5PGBBBBBBBBBBBBBB?",
"                           !PGGGGGGGGGPYYY55PPPPPGPPP5PGGBBBBBBBBBB#P",
"                           !GGGGGGGGYJY5PPGGGGGGGBBBBBGP55GBBBBBBBBBB^",
"                           !GGGGGGPJY5PPPGGGGGGGBBBBBBBGGP5YPBBBBBBBB7",
"                           ^GGGGG5J5PPPPPPGGGGGGBBBBBBBBBBBG55GBBBBBBY",
"                            5BGG5?5PPPPGGGGGGGGGBBBB##BBBGGGGP5GBB#BBG^",
"                            5GPP?YPP55555PPGGGGGGGGGPP5YYY5PPGGPGBB#BG!",
"                           .PGP??55555YJJJJY55PPPPPP5YYJJJJY5PGBPGBB#G^",
"                           :GPJ75PPPYJ?!!!77?J55PPPPYJ!~..^77YGBBGGB#P",
"                           !GP7JPPP57!7^:~?!?Y5PGBGGPY?J?J5GGBBBBBGG#5",
"                           JG57YGGGPPP5555555PPGGBBBBBGGGGGBBBBBBBBYGP",
"                           ?P57?GGGGGGGGGGGGGGGGGBBBBBBGGGGBBBBBBBBYJG:",
"                           ~P5?7PPGGGGGGGGGPPPPGGBBBBBGPPPPGGBGBBBBPYB?",
"                           ?GYJ75PPPPPPPGPPY5PPPPGGGPGGGP5Y55PPGGGBGP#B?",
"                           7G577YPPPP555555YYY??JYY55PGBGG5YJYPPGGBGGB#Y",
"                            ~Y?JYP555YYJJY5PP55555PPGPPPPY?JJ5PGGGBGBBP:",
"                            :5JYJ5P55555Y7~~JYJJJJJYY55P57?Y5PGGGGGBGBJ",
"                            !PJJ5YYP555PPYJ!7JY55PPPPP555PGGPPGGGGGGGBG:",
"                            ~5Y7?5J7Y5555PPP5YYJJJJJYY5PGBBGGGGGPGGGGBB?",
"                           .755J7?57~7YY555PPPP55555PPGGBBBBGGPPPGG55GGGY!.",
"                         .7PG55JJ?JY?77?JYY5PPGGGGGGBBBBBBBP5JY55Y5PPGGGGBP?:",
"                        7PBBPJ5P?7?J????777?Y5PPPGGGGGGGP5YJY5PP5Y?75GBBGGBG7",
"                      ^5BGGGGYYGPY~~?J?7!77777??JJJJJJ????YPPGGGGG5YY?5BBBJ:......",
"                    .YBBGPPPPPPGGGP7~7JJ?7~~~!777777??JYY5PPPPPPPPPGP5YJPP:......::::....",
"                ....^GBGGGGP5Y55PGGG5??JYYJ?!~~!77???JJYY55PPPPPPPGPPGGPYY.:..........:::::...",
"          .......... !GGGGGGGP5YYYPGGG5YYPPYJYYJJJJYY555PPPPPPPPGGPPGGGG?G!................::::..",
"    ...::::.........  ~PBGGGGGGP5YYYPGGG5YPG577J55PPPP55YYY5PPGGGPPPGGBG?P5.....................:.",
"  .:::...............  .?PBGGGGGPP5YY5PPGGPPGG?~~~!7?JJJY5PGGGGGPPPPGGBG5YG^.....................:.",
" .::.................    :7PBBGGGGPP5YYY5PPGGGBG5JYY55PGGGGGGGPGGP5PGGBGP5G7.....................::.",
" ::...................     .!YGGGGGGP55YYYYY555PPPPPGGGGGGGP5!YGGP55GBGGGGGJ.....................::.",
"::.........................   !Y5PGGGGGP55YYYY55PPGGGGGPPP5J7~PGGP55GGPGGGB5......................:.",
":.................   ........  7JJY55PGPPPPPPPPPPPPPPPPP5YYYJ?PGGPYPGPPGGGBP........................",
":..................   ........ :YYY5YJY5PPPPPPPPPPPPPPPPPPP5JJGBG5YGP5GGGGB5........................",
"....................   ........ ~P5YY5YJJYPPPPPPPPPPPPPPPPP5?YBGPYGPYPGGGGBJ........................",
".....................   ........ !PP5JJY55YY5PPPPPPPPGGPP55??GGYYGPY5PGGGGB!........................",
"............... ......   ........ 7PGP5?7J5PPPPPGPPPPP55555YP5J5GPJ5PPGGGGG:.................. .....",
"................ ......   ........ ?GGPP5J77JY5PPPPPPPPPP5YYJYPG5J5PPGGGGBJ.................. ......",
"............ ... .......   .......  ?PGGPP5J7!7JJYYYYYJJJJJ5PGPYJ5PPGGGGGG~.................. ......"
    };


    int i;
    int size = sizeof(art) / sizeof(art[0]);

    system("cls");

    for (i = 0; i < size; i++) {
        gotoxy(5, i + 1);
        printf("%s", art[i]);
    }

    gotoxy(35, 47);
    printf("FROM ME TO YOU!");

    Sleep(4000);
}

void drawBox(int x, int y, char word[]) {
    int i;

    gotoxy(x, y);
    printf("+-------------+");

    for (i = 1; i <= 3; i++) {
        gotoxy(x, y + i);
        printf("|             |");
    }

    gotoxy(x, y + 4);
    printf("+-------------+");

    gotoxy(x + (13 - strlen(word)) / 2 + 1, y + 2);
    printf("%s", word);
}

void drawBoxes() {
    drawBox(25, 12, "HAPPY");
    drawBox(53, 12, "NEW");
    drawBox(81, 12, "YEAR");
}

int main() {

    int i, x, y;
    char message[] = "BE HAPPY, GOIS!";

    system("cls");

    portrait();

    for (i = 1; i <= 3; i++) {

        system("cls");

        if (i >= 1)
            drawBox(25, 12, "HAPPY");
        if (i >= 2)
            drawBox(53, 12, "NEW");
        if (i >= 3)
            drawBox(81, 12, "YEAR");

        Sleep(800);
    }

    while (1) {

        for (x = 10; x <= 100; x++) {
            system("cls");
            drawBoxes();
            gotoxy(x, 5);
            printf("%s", message);

            Sleep(35);
        }
        for (y = 5; y <= 33; y++) {
            system("cls");
            drawBoxes();
            gotoxy(100, y);
            printf("%s", message);

            Sleep(35);
        }
        for (x = 100; x >= 10; x--) {
            system("cls");
            drawBoxes();
            gotoxy(x, 33);
            printf("%s", message);

            Sleep(35);
        }
        for (y = 33; y >= 5; y--) {
            system("cls");
            drawBoxes();
            gotoxy(10, y);
            printf("%s", message);

            Sleep(35);
        }
        if (_kbhit()) {
            break;
        }
    }

    system("cls");
    gotoxy(40, 15);
    printf("HAPPY NEW YEAR, EVERYONE!");

    getchar();

    return 0;
}
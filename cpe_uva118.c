#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int main() {
    int r, c;
    while(scanf("%d %d", &r, &c) == 2){
        int x, y, k = 0;
        char ori[4] = {'N', 'E', 'S', 'W'};
        char dir;

        int turnL = -1, turnR = 1;
        int OverEdge[100][2] = {0};
        int Off = 0;

        while(scanf("%d %d %c", &x, &y, &dir) == 3){

            for(int i=0; i<4; ++i){
                if(dir == ori[i]){
                    k = i;
                }
            }

            char s[100];
            scanf("%s", s);
            int n = strlen(s);
            int Lost = 0;
            
            for(int i=0; i<n; ++i){
               
                int X = x, Y = y;

                if(s[i] == 'L'){
                    k += turnL;
                    if(k<0) k += 4;
                }

                if(s[i] == 'R'){
                    k += turnR;
                    if(k>3) k %= 4;
                }

                if(s[i] == 'F'){
                    switch (ori[k]) {
                        case 'N':
                            y++;
                            break;
                        case 'S':
                            y--;
                            break;
                        case 'E':
                            x++;
                            break;
                        case 'W':
                            x--;
                            break;
                        default:
                            return 0; 
                    }

                    if(x<0 || x>r || y<0 || y>c){
                        for(int j=0; j<Off; ++j){
                            if(X == OverEdge[j][0] && Y == OverEdge[j][1]){
                                x = X;
                                y = Y;
                                break;
                            }
                        }

                        if(x != X || y != Y){
                            OverEdge[Off][0] = X;
                            OverEdge[Off++][1] = Y;
                            x = X;
                            y = Y;
                            Lost = 1;
                            break;
                        }
                    }

                }
            }

            if(Lost){
                printf("%d %d %c LOST\n", x, y, ori[k]);
            }else{
                printf("%d %d %c\n", x, y, ori[k]);
            }
        }
    }
    return 0;
}


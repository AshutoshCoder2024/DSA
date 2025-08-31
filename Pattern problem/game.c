#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
  int n, c = 0, pscore = 0, cscore = 0, i = 0;
  char name[10];
  printf("      # RULES 📜📜📜\n");
  printf(" FOR ROCK   🪨🪨🪨 CLICK 1\n");
  printf(" FOR PAPER  📄📄📄 CLICK 2\n");
  printf(" FOR SESSOR ✂️✂️✂️ CLICK 3\n");
  printf(" now a/c to rules click ");
  while (i < 10) {
    scanf("%d", &n);
   if(n>3){
      printf("you choose wrong option");
     break;
    }
    if (n == 1) {
      printf("you choose ROCK  🪨🪨🪨 \n" );
    }

    if (n == 2) {
      printf("you choose PAPER  📄📄📄  \n");
    }
    if (n == 3) {
      printf("you choose SCISSORS ✂️✂️✂️  \n");
    }

    srand(time(NULL));
    c = (rand() & 2) + 1;
    if (c == 1) {

      printf("com choose ROCK  🪨🪨🪨 \n");
    }

    if (c == 2) {
      printf("com choose PAPER 📄📄📄  \n");
    }
    if (c == 3) {
      printf("com choose SCISSOR  ✂️✂️✂️ \n");
    }

    if (n == 1 && c == 1) {
      printf(" DRAW  💀💀💀\n  \n ");
    }
    if (n == 1 && c == 2) {
      cscore = +1;
      printf("COM WIN   😰😰😰\n  \n  ");
    }
    if (n == 1 && c == 3) {
      pscore = +1;
      printf("YOU WON   😁😁😁\n \n ");
    }
    if (n == 2 && c == 1) {
      pscore = +1;
      printf("YOU WIN   😁😁😁\n  \n ");
    }
    if (n == 2 && c == 2) {
      printf("DRAW  💀💀💀\n \n");
    }
    if (n == 2 && c == 3) {
      cscore = +1;
      printf(" COM WIN  😰😰😰\n \n");
    }
    if (n == 3 && c == 1) {
      cscore = +1;
      printf("COM WIN   😰😰😰\n \n");
    }
    if (n == 3 && c == 2) {
      pscore = +1;
      printf(" YOU WIN  😁😁😁\n \n ");
    }
    if (n == 3 && c == 3) {
      printf("DRAW    💀💀💀\n \n");
    }

    i++;
  }
  /*printf(" final result \n ");
  if (pscore > cscore) {
    printf(" you won the game");
  } else if (pscore < cscore) {
    printf("computer win the game ");
  } else {
    printf(" game draw ");
  }*/
  return 0;
}
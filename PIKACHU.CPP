#include<graphics.h>
#include<conio.h>
void main(){
int a=9, b=2;
initgraph(&a, &b, "c:\\tc\\bgi");
//fondo
setfillstyle(1,YELLOW);
bar(0,0,639,479);
setlinestyle(0,0,3);//Unas lineotas bien rikas pa que no se vea simple...
//oreja izquierda
setcolor(BLACK);
line(112,138,258,250);
line(112,138,130,220);
arc(246,188,195,245,120);
//lo de negro de la oreja izquierda
arc(270,210,159,185,140);
setfillstyle(1,BLACK);
floodfill(130,187,BLACK);
//cabezon
line(258,250,390,250);
//oreja derecha
line(390,250,560,170);
arc(400,169,300,360,160);//el segundo es 170
//lo de negro de la oreja derecha
arc(405,204,340,370,140);
setfillstyle(1,BLACK);
floodfill(550,210,BLACK);
//cuello derecho
arc(70,470,0,25,440);
//cachete izquierdo
arc(430,500,135,157,309);//arriba
arc(240,390,180,220,97);//abajo
line(163,455,159,470);//el cuello o la line vertical que forma parte del cuello
//cuello base osea la linea
line(159,470,510,470);
//ojo izquierdo
setfillstyle(1, BLACK);
fillellipse(250,318,22,24);
//pupila del ojo izquierdo
setfillstyle(1, WHITE);
fillellipse(243,307,8,8);
//ojo derecho
setfillstyle(1, BLACK);
fillellipse(410,318,22,24);
//pupila del ojo derecho
setfillstyle(1,WHITE);
fillellipse(403,307,8,8);
//esa madre roja del cachete izquierdo
setfillstyle(1, RED);
fillellipse(178,390,34,30);
//esa otra madre roja del lado derecho del cachete
setfillstyle(1, RED);
fillellipse(455,390,34,30);
//la boca que se supone es un array pero me da hueva hacerlo
setfillstyle(1, LIGHTMAGENTA);
fillellipse(307,415,35,27);
//la nariz
setfillstyle(1,BLACK);
fillellipse(300,360,13,5);
getch();
}
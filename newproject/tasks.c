#include "functions.h"


enum {Manual=1,Random=2,BackToMenu=3};


void task_1(void){
  double x=0, y=0, s=0;
  int UserChoise1=0;
  do  { 
    printf("Выберите пункт меню:");
    printf("\n"
           "Выберите способ заполнения:\n"
           "Вручную - 1\n"
           "Случайные числа - 2\n"
           "Вернуться в главное меню - 3\n");
    UserChoise1=(int)CheckInput();
    switch (UserChoise1){
        case Manual:
          printf("Введите значение переменной x:");
          x=CheckInput();
          while (x==0){
            printf("Значение x не соответствует области допустимых значений, введите другое значение переменной:\n");
            x=CheckInput();
          }
          printf("Введите значение переменной y: ");
          y=CheckInput();
          while ((y+pow(x,3))==0){
            printf("Значение знаменателя модуля не соответсвует области допустимых значений,введите другие значения x и y:\n");
            printf("Введите значение переменной x:");
            x=CheckInput();
            printf("Введите значение переменной y:");
            y=CheckInput();
          }
          s=((2*cos(x-1./6.))/(0.5+pow(sin(y),2)) - (1)/(fabs((pow(x,2))/(y+(pow(x,3))))));
          printf("Значение переменной х: %f\n",x);
          printf("Значение переменной y: %f\n",y);
          printf("Значение переменной s: %f\n",s);
          break;
        case Random:
          x= RandomInput();
          while (x==0){
            x=RandomInput();
          }
          printf("Случайное значение x:%f\n",x);
          y=RandomInput();
          while ((y+pow(x,3))==0){
            y=RandomInput();
          }
          printf("Случайное значение y:%f\n",y);
          s=((2*cos(x-1./6.))/(0.5+pow(sin(y),2)) - (1)/(fabs((pow(x,2))/(y+(pow(x,3))))));
          printf("Значение переменной s: %f\n",s);
          break;
        case BackToMenu:
          break;
        default:
          printf("Такого пункта не существует, выберите другой\n");
          break;
      }
    } while (UserChoise1 != BackToMenu);
}

void task_2(void){
  double a=0, b=0, c=0, t=0;
  int UserChoise2=0;
  do {
    printf("Выберите пункт меню:");
    printf("\n"
           "Выберите способ заполнения:\n"
           "Вручную - 1\n"
           "Случайные числа - 2\n"
           "Вернуться в главное меню - 3\n");
    UserChoise2=(int)CheckInput();
    switch (UserChoise2){
        case Manual:
          printf("Введите a:");
          a=CheckInput();
          printf("Введите b:");
          b=CheckInput();
          printf("Введите c:");
          c=CheckInput();
          if (a*b==0){
            printf("Выбранные данные не соответствуют области допустимых значений, введите другие значения a и b:\n"
                "Новое значение a:");
            a=CheckInput();
            printf("Новое значение b:");
            b=CheckInput();
          }
          if ((sqrt((pow(a,2))+fabs(2*b*sin(a+b))))==0){
            printf("Выбранные данные не соответствуют области допустимых значений, введите другие значения a и b:\n"
                "Новое значение a:");
            a=CheckInput();
            printf("Новое значение b:");
            b=CheckInput();
          }
          if ((a+b)<-2){
            t=(a*b)/(sqrt((pow(a,2))+fabs(2*b*sin(a+b))));
          }
          if ((-2)<=(a+b)<=(1)){
            t=(3*a*b + 2*b*b + c);
          }
          if ((a+b)>1){
            t=(1/(a*b))+(a*c)-(sqrt(fabs(a-b)));
          }
          printf("Значение переменной a: %f\n",a);
          printf("Значение переменной b: %f\n",b);
          printf("Значение переменной c: %f\n",c);
          printf("Значение переменной t: %f\n",t);
          break;
        case Random:
          a=RandomInput();
          b=RandomInput();
          if (a*b==0){
            a=RandomInput();
            b=RandomInput();
          }
          if ((sqrt((pow(a,2))+fabs(2*b*sin(a+b))))==0){
            a=RandomInput();
            b=RandomInput();
          }
          printf("Случайное значение a:%f\n",a);
          printf("Случайное значение b:%f\n",b);
          c=RandomInput();
          printf("Случайное значение c:%f\n",c);
          if ((a+b)<-2){
            t=(a*b)/(sqrt((pow(a,2))+fabs(2*b*sin(a+b))));
          }
          if ((-2)<=(a+b)<=(1)){
            t=(3*a*b + 2*b*b + c);
          }
          if ((a+b)>1){
            t=(1/(a*b))+(a*c)-(sqrt(fabs(a-b)));
          }
          printf("Значение переменной a: %f\n",a);
          printf("Значение переменной b: %f\n",b);
          printf("Значение переменной c: %f\n",c);
          printf("Значение переменной t: %f\n",t);
          break;
        case BackToMenu:
          break;
        default:
          printf("Такого пункта не существует, выберите другой\n");
          break;
    }
  } while (UserChoise2 != BackToMenu);
}

void task_3(void){
  int j=1;
  const float PI = 3.1415;
  double h = PI/10, y=0;
    for(double x = -(PI/2);x<= (PI/2); x+=h){
      if (x<0){
        y = (2 * (pow(sin(2*x),2)))+(3 * (pow(cos(3*x),2)));
        printf("x%d=%.1f; y%d=%f\n",j,x,j,y);
      }
      if (x>=0){
        y=3 * exp(sin(x)+2*cos(x));
        printf("x%d=%.1f; y%d=%f\n",j,x,j,y);
        }
      j++;
    }
}

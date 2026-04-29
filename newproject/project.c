#include "functions.h"
#include "tasks.h"
enum {task1=1,task2=2,task3=3,close=4};



int main(void) {
  setlocale (LC_CTYPE,"RU");
  srand(time(NULL)); //устанавливает в качестве значения кол-во сек прошедших с 1.1.1970
  int UserChoise=0;
  do {
    system("cls"); // очистка экрана
    ShowGreeting();
    UserChoise= (int)CheckInput(); // проверка на ввод числа
    switch (UserChoise){
      case task1:
        printf("1 Задание\n");
        task_1();
        break;
      case task2:
        printf("2 Задание\n");
        task_2();
        break;
      case task3:
        printf("3 Задание\n");
        task_3();
        break;
      case close:
        break;
      default:
        printf("Такого пункта не существует, выберите другой\n");
        break;
    } if (UserChoise != close) system("pause"); //пауза перед очисткой экрана
  }while(UserChoise != close);
}



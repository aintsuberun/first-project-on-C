#include "functions.h"
double CheckInput(void){
    double input=0.0;
    while (!scanf("%lf",&input)){
      while (getchar()!='\n');
      printf("Ошибка ввода, введите вещественное число\n");
  }
    while (getchar()!='\n');
    return input;
}


// проверка на ввод вещественного числа 

double RandomInput(void) {
     double x = -100.+rand()%20001/100.;
     return x; 
}


// функция ввода рандомного значения


void ShowGreeting(void){
      printf("\n"
             "Здраствуйте!\n"
             "Карташов Артём Станиславович\n"
             "Группа № 4306\n"
             "Контрольная № 1\n"
             "Вариант № 17\n");
      printf("\n"
             "Выберите задание:\n"
             "Задание № 1 - пункт 1\n"
             "Задание № 2 - пункт 2\n"
             "Задание № 3 - пункт 3\n"
             "Выход из программы - пункт 4\n");
      printf("\n"
             ">Выберите пункт меню:");
}

//приветствие и главное меню

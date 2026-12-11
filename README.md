# MKР №1

**Виконав: Бабіченко Артем РБ-61**\
**Варіант 1(1 за списком)**

# Завдання №1
<img width="1093" height="877" alt="image" src="https://github.com/user-attachments/assets/6cfe3851-0d3e-4a55-b8b9-d110ae37a7be" />




**1) Ініціалізація двовимірного масиву**
    
    Рядок i = 0: 1, 2, 3, 4
    Рядок i = 1: 5, 6, 7, 8

**2)Перший цикл: Умова if ((i + j) / 2)**

    • i = 0, j = 0: (0 + 0) / 2 = 0 (хиба)    \ = -2
    • i = 0, j = 1: (0 + 1) / 2 = 0 (хиба)    \ = -4
    • i = 0, j = 2: (0 + 2) / 2 = 1 (істина)  \ = 1
    • i = 0, j = 3: (0 + 3) / 2 = 1 (істина)  \ = 2
    • i = 1, j = 0: (1 + 0) / 2 = 0 (хиба)    \ = -10
    • i = 1, j = 1: (1 + 1) / 2 = 1 (істина)  \ = 3
    • i = 1, j = 2: (1 + 2) / 2 = 1 (істина)  \ = 3
    • i = 1, j = 3: (1 + 3) / 2 = 2 (істина)  \ = 4
Після завершення першого етапу масив має такий вигляд:
     
    • Рядок i = 0: -2, -4, 1, 2
    • Рядок i = 1: -10, 3, 3, 4

**3)Другий цикл:**

Послідовна перевірка всіх елементів. (arr[i][j] > 0)

    •  1  2  3  3  4.
    • Останнім елементом є arr[1][3], тому res = 4
   
**Результат виконання роботи**

    res = 4


# Завдання №2
<img width="1088" height="483" alt="image" src="https://github.com/user-attachments/assets/f15b7061-4a3d-42a5-9b22-0b28ccbdbf3c" />


**1) Змінні**

    Змінна a=1, а змінна b=0. 



**2) Умови**    

    • Перевірка першої умови 
      (if (a > 5)
      a = 1, 1 > 5 є хибною, b = 4; пропускається, перехід в else.

    • Перевірка внутрішньої умови 
      if (a < 3) b = 3
      1 < 3 є істиною, b отримує нове значення: b = 3

    • Перевірка незалежної умови 
      (if (a < 2)
      1 < 2 є істинною, тому b перезаписується: b = 2.

  **3) Результат**     

      Функція printf("b=%d", b); виводить поточне значення b

**Результат виконання роботи**

      b=2

      
# Завдання №3
<img width="1084" height="637" alt="image" src="https://github.com/user-attachments/assets/d10d8bbb-eb62-42c2-a230-78d22e4497f9" />

**1)**

     Змінна a=1, а змінна x.=0. 

**2)**     
     
     оператор вибору (switch (a)), a = 1 виконання переходить до case 1:, x присвоюється (x = 1;).
     Через відсутність break, виконання послідовно продовжується:
     •  case 2:   x = 2;
     •  case 3:   x = 3;
     •  default:  x = 4;

**3) Результат**

    З switch,  x має останнє присвоєне значення 4, printf("x=%d", x); виведе на екран x=4.

**Результат виконання роботи**

    x=4.



# Завдання №4
<img width="993" height="800" alt="image" src="https://github.com/user-attachments/assets/53033904-c896-48cd-9fdb-1c5381bc479f" />



**1) Змінні**

     • SIZE = 8
     • Цілочисельний масив A на 8 елементів
     • Змінні y та index
    
**2)Перший цикл: for**

     • Для кожного index від 0 до 7, A[index] = 8 - index
     • Отриманий масив має вигляд: A = {8, 7, 6, 5, 4, 3, 2, 1}.

**3)Другий цикл: for**     

       Змінна у=0. Цикл перевіряє всі індекси від 0 до 7 за умовою (index % 2 == 0)  і щоразу перезаписує y значенням:
       • index = 0 (парний): y = A[0] = 8
       • index = 1 (непарний): пропускається
       • index = 2 (парний): y = A[2] = 6
       • index = 3 (непарний): пропускається
       • index = 4 (парний): y = A[4] = 4
       • index = 5 (непарний): пропускається
       • index = 6 (парний): y = A[6] = 2
       • index = 7 (непарний): пропускається
      
**4) Результат**

       Функція printf("\n y=%d", y); виведе з нового рядка y=2

**Результат виконання роботи**       

       y=2

   
# Завдання №5
<img width="1059" height="156" alt="image" src="https://github.com/user-attachments/assets/e1c56004-202b-4276-ae76-629af22bd80b" />


**1) Переведення модуля числа 42 у 8-бітний двійковий вигляд:**
     
42<sub>10</sub> = 32 + 8 + 2 = 00101010<sub>2</sub>

**2) Отримання оберненого коду, заміна 0 на 1, а 1 на 0:**

11010101<sub>2

**3) Отримання доповняльного коду:**

11010101<sub>2</sub> + 1<sub>2</sub> = 11010110<sub>2</sub>

**Результат виконання роботи** 

11010110

# Завдання №6
<img width="1086" height="150" alt="image" src="https://github.com/user-attachments/assets/ac7fcd3c-0f35-4fa0-8b35-8aaa6de6f7bb" />

**1) Переведення до оберненого коду:**

10000001<sub>2</sub> - 1<sub>2</sub> = 10000000<sub>2</sub>

**2) Отримання модуля числа, заміна 0 на 1, а 1 на 0:**

01111111<sub>2</sub> 

**3) Переведення двійкового модуля у десяткову систему:**

01111111<sub>2</sub> = 64 + 32 + 16 + 8 + 4 + 2 + 1 = 127<sub>10</sub>    

**Результат виконання роботи**

-127<sub>10</sub> 

# Завдання №7
<img width="1015" height="135" alt="image" src="https://github.com/user-attachments/assets/40a4e6ed-cde6-4d0f-a73c-1ece89e13729" />

**1) Переведення з шістнадцяткової цифри у чотиризначне двійкове число**

А<sub>16</sub> = 10<sub>10</sub> = 1010<sub>2</sub>\
F<sub>16</sub> = 15<sub>10</sub> = 1111<sub>2</sub>\
1<sub>16</sub> = 1<sub>10</sub>  = 0001<sub>2</sub>\
0<sub>16</sub> = 0<sub>10</sub>  = 0000<sub>2</sub>


AF10<sub>16</sub> = 1010 1111 0001 0000<sub>2</sub>

**2) Розбите двійкове число на групи по три цифри**

1010111100010000<sub>2</sub> = 001 010 111 100 010 000<sub>2</sub>

**3) Переведення у  вісімкову цифру**

001<sub>2</sub> = 1<sub>8</sub>\
010<sub>2</sub> = 2<sub>8</sub>\
111<sub>2</sub> = 7<sub>8</sub>\
100<sub>2</sub> = 4<sub>8</sub>\
010<sub>2</sub> = 2<sub>8</sub>\
000<sub>2</sub> = 0<sub>8</sub>

**Результат виконання роботи**

AF10<sub>16</sub> = 127420<sub>8</sub>

# Завдання №8
<img width="1054" height="193" alt="image" src="https://github.com/user-attachments/assets/c682a1bc-b06d-43e4-b47d-624cfbbefacb" />

**1) Визначення біта знаку(S)**

Оскільки число \[-12.78125\]⁠ є від'ємним, біт знаку 1:

**2) Ціла частина (12<sub>10</sub>)**

12 = 8 + 4 = 1 * 2<sup>3</sup> + 1 * 2<sup>2</sup> + 0 * 2<sup>1</sup> + 0 * 2<sup>0</sup> = 1100<sub>2</sub>

0.78125 * 2 = 1.5625 -> 1\
0.5625 * 2 = 1.125 -> 1\
0.125 * 2 = 0.25 -> 0\
0.25 * 2 = 0.5 -> 0\
0.5 * 2 = 1.0 -> 1

Разом: 12.78125<sub>10</sub> = 1100.11001<sub>2</sub>

**3) Нормалізація числа**

1100.11001<sub>2</sub> = 1.10011001<sub>2</sub> * 2<sup>3</sup>

**4) 8-Біт(E)**

3 + 127 = 130<sub>10</sub> = 128 + 2 = 10000010<sub>2</sub>

**5) 23-Біт(M)**

10011001000000000000000<sub>2</sub>

**6) Об'єднання частин ( S E M ) та переведення в шістнадцятковий код**

1 10000010 10011001000000000000000

Переведення у шістнадцятковий код:

1100 = C\
0001 = 1\
0100 = 4\
1100 = C\
1000 = 8\
0000 = 0\
0000 = 0\
0000 = 0

**Результат виконання роботи**

Двійковий код: 11000001010011001000000000000000

Шістнадцятковий код: C14C8000


# Завдання №9
<img width="678" height="65" alt="image" src="https://github.com/user-attachments/assets/c884ce46-b340-4979-a24d-4f319b73720d" />

**Результат виконання роботи**

Заголовочні файли (header files, розширенням .h .hpp) використовуються для оголошення інтерфейсу коду (функцій, класів, структур, змінних та констант) і його спільного використання між різними файлами програми без дублювання реалізації.



# Завдання №10
<img width="1022" height="133" alt="image" src="https://github.com/user-attachments/assets/a883eba4-697f-4169-bab2-c8c51ceb36c6" />

 **Код програми**  
    
    #include <stdio.h>
    #include <stdlib.h>

    int main() {
    int n;
    printf("Vvedit rozmir masivu: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Pomilka: rozmir masivu maje buty cilim dodatnim cislom.\n");
        return 1;
    }

    // Виділення пам'яті для динамічного масиву типу float
    float *arr = (float *)malloc(n * sizeof(float));
    if (arr == NULL) {
        printf("Pomilka vidilenna pamati.\n");
        return 1;
    }

    // Введення елементів масиву з клавіатури
    printf("Vvedit %d elementiv masivu:\n", n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%f", &arr[i]);
    }

    // Обчислення суми елементів із непарними індексами (1, 3, 5...)
    float sum = 0.0f;
    for (int i = 1; i < n; i += 2) {
        sum += arr[i];
    }

    // Виведення результату
    printf("\nSuma elementiv masivu iz neparnimi indexami: %.2f\n", sum);

    // Звільнення виділеної пам'яті
    free(arr);

    return 0;
    }


 **1)В цій частині зчитується необхідний розмір масиву з консолі та виділяється під нього динамічна пам'ять** 


      int n;
    printf("Vvedit rozmir masivu: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Pomilka: rozmir masivu maje buty cilim dodatnim cislom.\n");
        return 1;
    }

    // Виділення пам'яті для динамічного масиву типу float
    float *arr = (float *)malloc(n * sizeof(float));
    if (arr == NULL) {
        printf("Pomilka vidilenna pamati.\n");
        return 1;

**2)В цій частині коду зчитуються елементи масиву, обчислюється сума елементів із непарними індексами** 

      // Введення елементів масиву з клавіатури
    printf("Vvedit %d elementiv masivu:\n", n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%f", &arr[i]);
    }

    // Обчислення суми елементів із непарними індексами (1, 3, 5...)
    float sum = 0.0f;
    for (int i = 1; i < n; i += 2) {
        sum += arr[i];
    }

**3)В цій частині коду зчитуються виконується виведення результату та звільненя пам'яті** 

    // Виведення результату
    printf("\nSuma elementiv masivu iz neparnimi indexami: %.2f\n", sum);

    // Звільнення виділеної пам'яті
    free(arr);

    return 0;
    }

**Результат виконання роботи**

<img width="449" height="205" alt="image" src="https://github.com/user-attachments/assets/b6e2c444-f9fe-48d0-a6ae-9d356ec675d6" />


# Завдання №11

<img width="1058" height="88" alt="image" src="https://github.com/user-attachments/assets/17407ed0-061e-4df7-9a7d-e1846da814eb" />

**Код програми**

    #include <stdio.h>
    #include <stdlib.h>
    #include <time.h>

    int main() {
    // Ініціалізація генератора випадкових чисел
    srand((unsigned int)time(NULL));

    // Оголошення та генерація трьох змінних у діапазоні 1...20
    unsigned int a = rand() % 20 + 1;
    unsigned int b = rand() % 20 + 1;
    unsigned int c = rand() % 20 + 1;

    // Обчислення добутку трьох змінних
    unsigned int product = a * b * c;

    // Виведення згенерованих значень та результату
    printf("Zgenerovani cisla: a = %u, b = %u, c = %u\n", a, b, c);
    printf("Dobutok troh zminnih: %u\n", product);

    return 0;
    }

 **1)В цій частині коду ініціалізується генератор випадкових чисел та створюються три змінні типу (unsigned int) зі значеннями  1 до 20:** 

    // Оголошення та генерація трьох змінних у діапазоні 1...20
    unsigned int a = rand() % 20 + 1;
    unsigned int b = rand() % 20 + 1;
    unsigned int c = rand() % 20 + 1;

 **2)В цій частині коду обчислюється добуток згенерованих змінних та виводиться результат у консоль:** 

    // Обчислення добутку трьох змінних
    unsigned int product = a * b * c;

    // Виведення згенерованих значень та результату
    printf("Zgenerovani cisla: a = %u, b = %u, c = %u\n", a, b, c);
    printf("Dobutok troh zminnih: %u\n", product);

    return 0;
    }
       
**Результат виконання роботи**

<img width="476" height="96" alt="image" src="https://github.com/user-attachments/assets/33f1ed91-ec77-4619-8115-b7355276d065" />


# Завдання №12

<img width="1039" height="285" alt="image" src="https://github.com/user-attachments/assets/10acfabf-6ee0-453f-806e-595d0502b7b9" />

**Код програми**

    #include <stdio.h>
    #include <math.h>

    // Функція для обчислення значення за заданою умовою
    double calculate(int x) {
    if (x > 0) {
        return sqrt((double)x); // Приведення типу для збереження дробової частини
    } else if (x < 0) {
        return (double)(x * x);
    } else {
        return -1.0;
    }
    }

    int main() {
    int x;
    printf("Vvedit cile cislo x: ");
    if (scanf("%d", &x) != 1) {
        printf("Pomilka: vvedeno nekorektne znacenna.\n");
        return 1;
    }

    // Виклик функції та виведення результату
    double result = calculate(x);
    printf("Resultat: %.4lf\n", result);

    return 0;
    }


**1)В цій частині коду описується функція (calculate), яка приймає ціле число x та повертає результат типу double** 

    double calculate(int x) {
    if (x > 0) {
        return sqrt((double)x); // Приведення типу для збереження дробової частини
    } else if (x < 0) {
        return (double)(x * x);
    } else {
        return -1.0;
    }
    }


**2)В цій частині коду в (main) зчитується значення змінної x з клавіатури**

     int main() {
    int x;
    printf("Vvedit cile cislo x: ");
    if (scanf("%d", &x) != 1) {
        printf("Pomilka: vvedeno nekorektne znacenna.\n");
        return 1;
    }

**3)В цій частині коду викликається створена функція та виводиться отриманий результат:**

    // Виклик функції та виведення результату
    double result = calculate(x);
    printf("Resultat: %.4lf\n", result);

    return 0;
    }


**Результат виконання роботи**

<img width="498" height="126" alt="image" src="https://github.com/user-attachments/assets/5dc67815-c3a3-4be8-8169-0562327acb02" />












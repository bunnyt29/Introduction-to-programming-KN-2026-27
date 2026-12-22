# Символни низове - Част 2: Задачи от стари контролни

## Задача 1. Матрица от думи

Да се напише програма, която въвежда правоъгълна матрица от думи с размерност $n \times m$ ($1 \le n, m \le 10$) и намира изречението, което се образува след последователното конкатениране на думите (разделени с интервал), обхождайки таблицата **по редове, започвайки от долния ред и отдясно наляво**.

### Примери

#### Пример 1

**Вход:**

```text
2 3
day sunny very
a is Today
```

**Изход:**

```text
Today is a very sunny day
```

#### Пример 2

**Вход:**

```text
3 2
effort with
possible always
is Everything
```

**Изход:**

```text
Everything is always possible with effort
```

---

## Задача 2. Най-голямо число в низ

Да се напише булева функция, която по указател към началото на низ от малки латински букви и цифри връща дали има число в низа. Функцията да записва **и** указателите към началото и края на най-голямото число. Ако има две еднакви числа, указателите да сочат към **първото** от тях. Стойностите на указателите да остават видими и след края на изпълнение на функцията.

### Примери

#### Пример 1

**Вход:**

```text
p4fd456bc23ll
```

**Изход:**

```text
Връща: true (истина)
Начало: '4' (позиция 4), Край: '6' (позиция 6) -> "456"
```

#### Пример 2

**Вход:**

```text
ab12cd12ef3
```

**Изход:**

```text
Връща: true (истина)
Начало: '1' (позиция 2), Край: '2' (позиция 3) -> "12"
```

*(Обяснение: има две равни най-големи числа `12`, затова указателите сочат към първото срещане.)*

#### Пример 3

**Вход:**

```text
abcdef
```

**Изход:**

```text
Връща: false (лъжа)
```

---

## Задача 3. Криптиране на изречение

Да се напише функция, която приема като вход изречение с максимална дължина `128`, създава нова криптирана версия на изречението и връща цената от криптирането по следните правила:

- премахват се всички малки и главни отворени гласни (`'a'`, `'A'`, `'o'`, `'O'`). Цената на изтриване на гласна буква е `1`;
- заместват се всички числа с `'X'`. Цената на заместване на число е сумата на цифрите му.

*Забележка:* Криптираната версия се записва в нов статичен низ с нужния капацитет, който се подава като параметър на функцията.

### Примери

#### Пример 1

**Вход:**

```text
I was born in 1989 in the city of YORK
```

**Изход:**

```text
Криптирано изречение: I ws brn in X in the city f YRK
Цена: 31
```

*(Обяснение: цена `4` за премахнатите гласни `'a'`, `'o'`, `'o'`, `'O'` и цена `27` за числото `1989`, тъй като $1 + 9 + 8 + 9 = 27$.)*

#### Пример 2

**Вход:**

```text
Orange 2026 and Apple 15
```

**Изход:**

```text
Криптирано изречение: rnge X nd pple X
Цена: 20
```

*(Обяснение: цена `4` за гласните `'O'`, `'a'`, `'a'`, `'A'`, цена `10` за `2026` и цена `6` за `15`.)*

#### Пример 3

**Вход:**

```text
Hello 007 World!
```

**Изход:**

```text
Криптирано изречение: Hell X Wrld!
Цена: 9
```

*(Обяснение: цена `2` за двете `'o'` и цена `7` за `007`.)*

---

## Задача 4. Анализ на последователност от низове (откриване на грешки и допълване на код)

Даден е незавършен код на програма, която трябва да прочита от клавиатурата последователност от символни низове с дължина до `100` символа, разделени с интервали. Въвеждането приключва при прочитане на низа `"stop"`, който не може да бъде част от последователността. Програмата трябва да извежда:

- дали низовете са подредени в нарастващ или намаляващ лексикографски ред;
- дължината на най-малкия (по лексикографската наредба) низ;
- броя на низовете, в които главните букви са повече от малките.

> **Вашата задача:** В кода по-долу **открийте и поправете 4-те грешки** и **допълнете празните места (`TODO`)**, така че програмата да работи коректно.

### Пример

**Вход:**

```text
The quick BroWn FoX jumps over the LAZY dog stop
```

**Изход:**

```text
Not ordered.
Length of least string: 5
Strings with more uppercase: 2
```

*(Обяснение: най-малкият низ лексикографски е `"BroWn"` с дължина `5`; низовете с повече главни от малки букви са `"FoX"` и `"LAZY"`.)*

### Начален код

```cpp
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

const size_t MAX_LEN = 100;

bool isUpper(char c) {
    return c >= 'A' && c <= 'Z';
}

bool isLower(char c) {
    return c >= 'a' && c <= 'z';
}

bool hasMoreUppercase(const char* str) {
    // TODO 1: Пребройте главните и малките букви в str
    // и върнете true, ако главните са строго повече от малките.
    return false;
}

void updateOrderFlags(const char* prev, const char* curr,
                      bool isAscending, bool isDescending) {
    int cmp = strcmp(prev, curr);
    if (cmp > 0) {
        isAscending = false;
    }
    if (cmp < 0) {
        isDescending = false;
    }
}

void updateMinString(char* minStr, const char* curr) {
    // TODO 2: Ако curr е лексикографски по-малък от minStr,
    // запишете curr в minStr.
}

void printResults(bool isAscending, bool isDescending,
                  size_t minLen, size_t moreUppercaseCount) {
    if (isAscending && isDescending) {
        std::cout << "Ordered (all strings are equal or single string).\n";
    } else if (isAscending) {
        std::cout << "Ordered in ascending order.\n";
    } else if (isDescending) {
        std::cout << "Ordered in descending order.\n";
    } else {
        std::cout << "Not ordered.\n";
    }

    std::cout << "Length of least string: " << minLen << "\n";
    std::cout << "Strings with more uppercase: " << moreUppercaseCount << "\n";
}

int main() {
    char curr[MAX_LEN];
    char prev[MAX_LEN];
    char minStr[MAX_LEN];

    bool isFirst = true;
    bool isAscending = true;
    bool isDescending = true;
    size_t moreUppercaseCount = 0;

    while (std::cin >> curr && curr != "stop") {
        if (isFirst) {
            minStr = curr;
            isFirst = false;
        } else {
            updateOrderFlags(prev, curr, isAscending, isDescending);
            updateMinString(minStr, curr);
        }

        if (hasMoreUppercase(curr)) {
            ++moreUppercaseCount;
        }

        // TODO 3: Какво трябва да обновим в края на всяка итерация,
        // за да работи сравнението на следващата стъпка?
    }

    if (isFirst) {
        std::cout << "No strings entered.\n";
        return 0;
    }

    printResults(isAscending, isDescending, strlen(minStr), moreUppercaseCount);
    return 0;
}
```

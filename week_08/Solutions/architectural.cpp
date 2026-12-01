#include <iostream>

const int COLS = 3;
const int MIN_DEPTH = 100;
const int MAX_DEPTH = 11000;
const int MAX_DEPTH_GAP = 300;

int** allocateMatrix(int rows, int cols);
void freeMatrix(int** matrix, int rows);
void readArray(int* arr, int size);
void readMatrix(int** matrix, int rows, int cols);

bool contains(const int* arr, int size, int target);
bool isValidId(int id) {
    // връща false, ако id <= 0,
    //          ако първата и последната цифра на id се различават,
    //          или ако сборът от цифрите на id не се дели на 3.
}
bool isValidRecord(const int* record, const int* brokenIds, int brokenCount) {
    // връща false за измервания,
    //          които са на повредена сонда (тоест, ако contains() върне true),
    //          чието id не е валидно (извиквайки isValidId()),
    //          които са на по-плитко от MIN_DEPTH метра или на по-дълбоко от MAX_DEPTH метра,
    //          или чийто измерен сигнал не е положителен.
}
bool isBetterRecord(const int* candidate, const int* currentBest) {
    // сравнява две измервания на една и съща сонда:
    // връща true, ако candidate има по-висок сигнал (reading),
    //              или при равен сигнал е на по-голяма дълбочина (depth).
}
bool isSensorSpike(const int* prev, const int* curr, const int* next) {
    // връща true, ако сигналът на curr е строго по-голям от
    //              сбора на сигналите на съседите prev и next.
}
void swapRows(int*& a, int*& b);

void removeRow(int** matrix, int& rows, int k) {
    // маха ред от матрицата по неговия индекс k и премества всички следващи редове една стъпка нагоре.
}
void filterValidRecords(int** records, int& rows, const int* brokenIds, int brokenCount) {
    // обхожда редовете (отзад напред), извиква isValidRecord() и ако записът не е валиден, извиква removeRow().
}
void keepBestPerProbe(int** records, int& rows) {
    // за всяко уникално id намира най-добрия запис чрез isBetterRecord()
    // и маха останалите записи със същото id чрез removeRow().
}
void sortByDepth(int** records, int rows) {
    // сортира редовете по нарастваща дълбочина (depth),
    // а при равна дълбочина — по нарастващ код на сондата (id).
    // При размяна на два реда използва swapRows(), за да разменя само указателите.
}
void removeSensorSpikes(int** records, int& rows) {
    // заделя помощен масив bool* toRemove с размер rows,
    // обхожда вътрешните редове (без първия и последния) и с isSensorSpike()
    // маркира пиковете спрямо оригиналните им съседи (без да трие веднага).
    // След това изтрива маркираните редове (отзад напред) с removeRow()
    // и освобождава помощния масив с delete[].
    //
    // --- Забележка ---
    // Защо трием отзад напред?
    // Във filterValidRecords - защото е по-лесно. Ако започнем от първия елемент и обхождаме елемените с for
    // при всяко триене трябва да правил --i, да са не прескочим измерването, което е доста на мястото на изтритото такова.
    // А тук го правим, защото ако започнем от първия при всеки изтрит ред всички следващи редове ще се дръпнат напред,
    // което ще развали индексирането в bool масива, тъй като той пази старите позиции на всеки spike.
}

void findBestDenseZone(const int* const* records, int rows, int maxGap,
                       int& bestStart, int& bestLen, double& bestAvg) {
    // обхожда подредения профил и намира най-дългия непрекъснат участък,
    // в който разликата в дълбочината между два съседни реда е <= maxGap.
    // При равна максимална дължина избира участъка с по-висок среден сигнал
    // и записва резултата в изходните параметри bestStart, bestLen и bestAvg.
}
void printReport(const int* const* records, int rows,
                 int bestStart, int bestLen, double bestAvg) {
    // извежда броя на финалните записи (rows),
    // параметрите на избраната плътна зона (bestLen и bestAvg)
    // и записите от bestStart до bestStart + bestLen - 1.
}

int main() {
    // Приема броя записи n и при невалиден брой (<= 0) извежда -1 и приключва, без да заделя памет.
    // Ако n е валидно, създава матрица с allocateMatrix(n, COLS) и я попълва с readMatrix().
    // След което приема броя счупени сонди и при невалиден брой (< 0) освобождава заделената памет
    // за матрицата с freeMatrix(records, n), извежда -1 и приключва изпълнението на програмата.
    // Ако броят повредени сонди е > 0, създава масив и го чете от потребителя с readArray() (при 0 остава nullptr).
    //
    // Извикваме filterValidRecords(), за да премахнем всички невалидни записи,
    // след което освобождаваме паметта за масива с повредени сонди (delete[]).
    // Ако след прочистването няма останали записи (n == 0), освобождаваме матрицата
    // с freeMatrix(records, n), извеждаме подходящо съобщение и приключваме.
    //
    // Извикваме keepBestPerProbe(), за да оставим само най-доброто измерване за всяка сонда.
    // Извикваме sortByDepth(), за да подредим профила по нарастваща дълбочина (и по id).
    // Извикваме removeSensorSpikes(), за да отстраним единичните сензорни пикове.
    // Отново проверяваме дали n == 0 — ако да, освобождаваме матрицата, извеждаме съобщение и приключваме.
    //
    // Инициализираме bestStart, bestLen и bestAvg, извикваме findBestDenseZone() с MAX_DEPTH_GAP
    // и отпечатваме крайния доклад с printReport().
    // Накрая освобождаваме матрицата с freeMatrix(records, n).
}

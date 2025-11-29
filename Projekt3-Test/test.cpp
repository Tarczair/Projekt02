#include "pch.h"

#include "gtest/gtest.h"
#include "../Projekt3/MergeSort.h" 
#include <vector>
#include <algorithm> 

// 1. Test: Tablica ju¿ posortowana [cite: 7]
TEST(MergeSortTest, SortedArrayRemainsUnchanged) {
    std::vector<int> arr = { 1, 2, 3, 4, 5 };
    std::vector<int> expected = { 1, 2, 3, 4, 5 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 2. Test: Tablica posortowana odwrotnie [cite: 7]
TEST(MergeSortTest, ReverseSortedArray) {
    std::vector<int> arr = { 5, 4, 3, 2, 1 };
    std::vector<int> expected = { 1, 2, 3, 4, 5 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 3. Test: Losowa tablica [cite: 7]
TEST(MergeSortTest, RandomArray) {
    std::vector<int> arr = { 12, 7, 14, 9, 10, 11 };
    std::vector<int> expected = { 7, 9, 10, 11, 12, 14 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 4. Test: Tylko liczby ujemne [cite: 8]
TEST(MergeSortTest, OnlyNegativeNumbers) {
    std::vector<int> arr = { -5, -1, -10, -3 };
    std::vector<int> expected = { -10, -5, -3, -1 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 5. Test: Liczby ujemne i dodatnie [cite: 9]
TEST(MergeSortTest, MixedNegativeAndPositive) {
    std::vector<int> arr = { -5, 10, 0, -3, 2 };
    std::vector<int> expected = { -5, -3, 0, 2, 10 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 6. Test: Pusta tablica (brak wyj¹tku) 
TEST(MergeSortTest, EmptyArray) {
    std::vector<int> arr = {};

    MergeSort<int> sorter;
    // Oczekujemy, ¿e to wywo³anie nie rzuci ¿adnym wyj¹tkiem i program siê nie wysypie
    EXPECT_NO_THROW(sorter.sort(arr));
    EXPECT_TRUE(arr.empty());
}

// 7. Test: Tablica jednoelementowa [cite: 11]
TEST(MergeSortTest, SingleElementArray) {
    std::vector<int> arr = { 42 };
    std::vector<int> expected = { 42 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 8. Test: Tablica z duplikatami [cite: 12]
TEST(MergeSortTest, ArrayWithDuplicates) {
    std::vector<int> arr = { 5, 1, 5, 2, 1 };
    std::vector<int> expected = { 1, 1, 2, 5, 5 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 9. Test: Tablica ujemna z duplikatami [cite: 13]
TEST(MergeSortTest, NegativeArrayWithDuplicates) {
    std::vector<int> arr = { -2, -5, -2, -10, -5 };
    std::vector<int> expected = { -10, -5, -5, -2, -2 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 10. Test: Ujemne, dodatnie i duplikaty [cite: 14]
TEST(MergeSortTest, MixedWithDuplicates) {
    std::vector<int> arr = { -2, 2, 0, -2, 2, 0 };
    std::vector<int> expected = { -2, -2, 0, 0, 2, 2 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 11. Test: Dwa elementy posortowane rosn¹co [cite: 14]
TEST(MergeSortTest, TwoElementsSorted) {
    std::vector<int> arr = { 10, 20 };
    std::vector<int> expected = { 10, 20 };

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}

// 12. Test: Du¿a tablica (>100 elementów) 
TEST(MergeSortTest, LargeArray) {
    std::vector<int> arr;
    // Generujemy 150 elementów malej¹co (najgorszy przypadek)
    for (int i = 150; i > 0; --i) {
        arr.push_back(i);
    }

    MergeSort<int> sorter;
    sorter.sort(arr);

    // Sprawdzenie czy jest posortowana
    // std::is_sorted zwraca true, jeœli zakres jest posortowany
    EXPECT_TRUE(std::is_sorted(arr.begin(), arr.end()));
    EXPECT_EQ(arr.size(), 150);
}

// 13. Test: Du¿a tablica (>100) mixed/duplikaty 
TEST(MergeSortTest, LargeArrayComplex) {
    std::vector<int> arr;
    // Wype³niamy 200 elementami, u¿ywaj¹c modulo by wymusiæ duplikaty i odejmowania by mieæ ujemne
    for (int i = 0; i < 200; ++i) {
        arr.push_back((i % 20) - 10); // Wartoœci od -10 do 9, wielokrotnie powtórzone
    }

    MergeSort<int> sorter;
    sorter.sort(arr);

    EXPECT_TRUE(std::is_sorted(arr.begin(), arr.end()));
    EXPECT_EQ(arr.size(), 200);
}

// Dodatkowy test dla double (aby potwierdziæ dzia³anie szablonu)
TEST(MergeSortTest, DoubleValues) {
    std::vector<double> arr = { 3.14, -1.5, 0.0, 2.2, -1.5 };
    std::vector<double> expected = { -1.5, -1.5, 0.0, 2.2, 3.14 };

    MergeSort<double> sorter;
    sorter.sort(arr);

    EXPECT_EQ(arr, expected);
}
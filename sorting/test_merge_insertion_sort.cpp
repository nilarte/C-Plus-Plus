#include <algorithm>
#include <array>
#include <cassert>
#include <iostream>
#include <string>

#define main merge_insertion_sort_main
#define test merge_insertion_sort_random_test
#include "merge_insertion_sort.cpp"
#undef test
#undef main

void test_insertion_sort_whole_range() {
    std::array<int, 8> values{{5, -1, 9, 0, 3, 3, 8, -5}};
    sorting::merge_insertion::InsertionSort(&values, 0, values.size());

    assert(std::is_sorted(values.begin(), values.end()));
}

void test_insertion_sort_partial_range() {
    std::array<int, 6> values{{8, 5, 3, 4, 2, 1}};
    sorting::merge_insertion::InsertionSort(&values, 1, 5);

    const std::array<int, 6> expected{{8, 2, 3, 4, 5, 1}};
    assert(values == expected);
}

void test_merge_sort_threshold_greater_than_length() {
    std::array<int, 5> values{{42, -7, 0, 42, 5}};
    sorting::merge_insertion::mergeSort(&values, 0, values.size(), values.size());

    assert(std::is_sorted(values.begin(), values.end()));
}

void test_merge_sort_recursive_case() {
    std::array<int, 11> values{{7, -3, 4, 4, 10, -10, 2, 2, 5, 0, -1}};
    sorting::merge_insertion::mergeSort(&values, 0, values.size(), 3);

    assert(std::is_sorted(values.begin(), values.end()));
}

void test_merge_sort_with_strings() {
    std::array<std::string, 6> values{{"delta", "alpha", "charlie", "bravo", "echo", "alpha"}};
    sorting::merge_insertion::mergeSort(&values, 0, values.size(), 2);

    assert(std::is_sorted(values.begin(), values.end()));
}

void test_merge_sort_with_zero_threshold() {
    std::array<int, 7> values{{9, 8, 7, 6, 5, 4, 3}};
    sorting::merge_insertion::mergeSort(&values, 0, values.size(), 0);

    assert(std::is_sorted(values.begin(), values.end()));
}

int main() {
    test_insertion_sort_whole_range();
    test_insertion_sort_partial_range();
    test_merge_sort_threshold_greater_than_length();
    test_merge_sort_recursive_case();
    test_merge_sort_with_strings();
    test_merge_sort_with_zero_threshold();

    std::cout << "All merge-insertion sort tests passed!" << std::endl;
    return 0;
}

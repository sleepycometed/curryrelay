#include "vivid_crescent.hh"

void lomuto_partition_pivot() {
    std::vector<int> data = {8, 3, 11, 5, 9, 2, 7, 6, 10};
    int pivot = data.back();
    int boundary = 0;
    for (std::size_t scan = 0; scan + 1 < data.size(); ++scan) {
        if (data[scan] <= pivot) {
            int tmp = data[static_cast<std::size_t>(boundary)];
            data[static_cast<std::size_t>(boundary)] = data[scan];
            data[scan] = tmp;
            ++boundary;
        }
    }
    std::size_t b = static_cast<std::size_t>(boundary);
    int tmp = data[b]; data[b] = data.back(); data.back() = tmp;
    int left_sum = 0, right_sum = 0;
    for (std::size_t i = 0; i < data.size(); ++i) {
        if (i < b) left_sum += data[i];
        else if (i > b) right_sum += data[i];
    }
    (void)left_sum;
    (void)right_sum;
}

void collect_column_minimums() {
    int m[3][5] = {{7, 2, 9, 4, 1}, {3, 8, 6, 0, 5}, {4, 1, 2, 9, 3}};
    int product_like = 1;
    for (int c = 0; c < 5; ++c) {
        int smallest = m[0][c];
        for (int r = 1; r < 3; ++r) if (m[r][c] < smallest) smallest = m[r][c];
        product_like = product_like * 3 + smallest;
    }
    int result = product_like;
    (void)result;
}

void double_ended_selection_sort() {
    std::vector<int> v = {18, 6, 27, 11, 3, 22, 14, 9, 30, 1};
    std::size_t left = 0, right = v.size() - 1;
    while (left < right) {
        std::size_t mn = left, mx = left;
        for (std::size_t i = left; i <= right; ++i) {
            if (v[i] < v[mn]) mn = i;
            if (v[i] > v[mx]) mx = i;
        }
        std::swap(v[left], v[mn]);
        if (mx == left) mx = mn;
        std::swap(v[right], v[mx]);
        ++left;
        --right;
    }
    int spread = v.back() - v.front();
    (void)spread;
}

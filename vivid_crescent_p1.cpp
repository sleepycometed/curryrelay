#include "vivid_crescent.hh"

void find_modular_inverse() {
    long long a = 17, m = 3120;
    long long t = 0, new_t = 1;
    long long r = m, new_r = a % m;
    while (new_r != 0) {
        long long q = r / new_r;
        long long tmp = t - q * new_t; t = new_t; new_t = tmp;
        tmp = r - q * new_r; r = new_r; new_r = tmp;
    }
    long long inverse = (r == 1) ? ((t % m + m) % m) : -1;
    (void)inverse;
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

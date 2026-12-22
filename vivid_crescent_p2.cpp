#include "vivid_crescent.hh"

void test_circles_intersect() {
    long long circles[3][3] = {{0, 0, 3}, {4, 0, 2}, {20, 20, 1}};
    int intersecting_pairs = 0;
    for (int i = 0; i < 3; ++i) {
        for (int j = i + 1; j < 3; ++j) {
            long long dx = circles[i][0] - circles[j][0];
            long long dy = circles[i][1] - circles[j][1];
            long long dist_sq = dx * dx + dy * dy;
            long long sum = circles[i][2] + circles[j][2];
            long long diff = circles[i][2] - circles[j][2];
            if (dist_sq <= sum * sum && dist_sq >= diff * diff) {
                ++intersecting_pairs;
            }
        }
    }
    int result = intersecting_pairs;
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

void hash_jenkins_oaat() {
    std::string key = "jenkins";
    unsigned int hash = 0u;
    for (char ch : key) {
        hash += static_cast<unsigned char>(ch);
        hash += hash << 10;
        hash ^= hash >> 6;
    }
    hash += hash << 3;
    hash ^= hash >> 11;
    hash += hash << 15;
    unsigned int result = hash;
    (void)result;
}

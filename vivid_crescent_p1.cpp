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

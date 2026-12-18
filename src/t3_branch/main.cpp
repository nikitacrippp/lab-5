

#include <cstdio>
#include <cstdint>
#include <climits>
#include "../common/check.hpp"

extern "C" {
    int64_t my_abs(int64_t x);
    int64_t max3(int64_t a, int64_t b, int64_t c);
    uint64_t gcd(uint64_t a, uint64_t b);
    int checked_add(int64_t a, int64_t b, int64_t* out);
    uint64_t t3_var(uint64_t n);
}

int main() {

    CHECK_EQ(my_abs(0), (int64_t)0);
    CHECK_EQ(my_abs(-7), (int64_t)7);
    CHECK_EQ(my_abs(7), (int64_t)7);




    CHECK_EQ(my_abs(LLONG_MIN), LLONG_MIN);


    CHECK_EQ(max3(1, 2, 3), (int64_t)3);
    CHECK_EQ(max3(3, 2, 1), (int64_t)3);
    CHECK_EQ(max3(-5, -2, -9), (int64_t)-2);
    CHECK_EQ(max3(LLONG_MIN, LLONG_MAX, 0), LLONG_MAX);
    CHECK_EQ(max3(7, 7, 7), (int64_t)7);
    CHECK_EQ(max3(-1, -2, -3), (int64_t)-1);


    CHECK_EQ(gcd(12, 18), (uint64_t)6);
    CHECK_EQ(gcd(18, 12), (uint64_t)6);
    CHECK_EQ(gcd(17, 5), (uint64_t)1);
    CHECK_EQ(gcd(0, 5), (uint64_t)5);
    CHECK_EQ(gcd(5, 0), (uint64_t)5);
    CHECK_EQ(gcd(0, 0), (uint64_t)0);

    CHECK_EQ(gcd(2ULL * 1024 * 1024 * 1024, 3ULL * 1024 * 1024 * 1024), (uint64_t)(1ULL * 1024 * 1024 * 1024));
    CHECK_EQ(gcd(28851538798701151ULL, 2147483647ULL), (uint64_t)1);


    {
        int64_t out = -12345;
        CHECK_EQ(checked_add(2, 3, &out), 1);
        CHECK_EQ(out, (int64_t)5);

        out = -12345;
        CHECK_EQ(checked_add(LLONG_MAX, 1, &out), 0);
        CHECK_EQ(out, (int64_t)-12345);

        out = -12345;
        CHECK_EQ(checked_add(LLONG_MIN, -1, &out), 0);
        CHECK_EQ(out, (int64_t)-12345);

        out = -12345;
        CHECK_EQ(checked_add(LLONG_MAX, LLONG_MAX, &out), 0);
        CHECK_EQ(out, (int64_t)-12345);

        out = -12345;
        CHECK_EQ(checked_add(LLONG_MIN, LLONG_MIN, &out), 0);
        CHECK_EQ(out, (int64_t)-12345);

        out = -12345;
        CHECK_EQ(checked_add(LLONG_MAX, -1, &out), 1);
        CHECK_EQ(out, LLONG_MAX - 1);
    }


    CHECK_EQ(t3_var(0ULL), (uint64_t)1);
    CHECK_EQ(t3_var(1ULL), (uint64_t)1);
    CHECK_EQ(t3_var(9ULL), (uint64_t)1);
    CHECK_EQ(t3_var(10ULL), (uint64_t)2);
    CHECK_EQ(t3_var(101ULL), (uint64_t)3);
    CHECK_EQ(t3_var(12345ULL), (uint64_t)5);
    CHECK_EQ(t3_var(900000ULL), (uint64_t)6);
    CHECK_EQ(t3_var(9876543210ULL), (uint64_t)10);
    CHECK_EQ(t3_var(18446744073709551615ULL), (uint64_t)20);
    CHECK_SUMMARY();
}



#include <cstdio>
#include <cstdint>
#include <climits>
#include "../common/check.hpp"

extern "C" {
    int64_t sum3(int64_t a, int64_t b, int64_t c);
    int64_t mul10(int64_t x);
    uint64_t low32(uint64_t x);
    int64_t sext32(int32_t x);
    int64_t poly(int64_t x);
}

int main() {

    CHECK_EQ(sum3(1, 2, 3), (int64_t)6);
    CHECK_EQ(sum3(-5, 5, 0), (int64_t)0);
    CHECK_EQ(sum3(LLONG_MAX, 0, 0), LLONG_MAX);

    CHECK_EQ((uint64_t)sum3(LLONG_MAX, 1, 0), (uint64_t)9223372036854775808ULL);


    CHECK_EQ(mul10(0), (int64_t)0);
    CHECK_EQ(mul10(1), (int64_t)10);
    CHECK_EQ(mul10(-1), (int64_t)-10);
    CHECK_EQ(mul10(7), (int64_t)70);
    CHECK_EQ(mul10(-123456), (int64_t)-1234560);
    CHECK_EQ(mul10(LLONG_MAX / 10), LLONG_MAX - (LLONG_MAX % 10));
    CHECK_EQ(mul10(922337203685477580), (int64_t)(922337203685477580LL * 10));


    CHECK_EQ(low32(0), (uint64_t)0);
    CHECK_EQ(low32(0x123456789ABCDEF0ULL), 0x9ABCDEF0ULL);
    CHECK_EQ(low32(0xFFFFFFFFFFFFFFFFULL), 0xFFFFFFFFULL);
    CHECK_EQ(low32(0x100000000ULL), (uint64_t)0);
    CHECK_EQ(low32(42), (uint64_t)42);


    CHECK_EQ(sext32(0), (int64_t)0);
    CHECK_EQ(sext32(-1), (int64_t)-1);
    CHECK_EQ(sext32(INT32_MIN), (int64_t)INT32_MIN);
    CHECK_EQ(sext32(INT32_MAX), (int64_t)INT32_MAX);
    CHECK_EQ(sext32(12345), (int64_t)12345);


    CHECK_EQ(poly(0), (int64_t)-4LL);
    CHECK_EQ(poly(1), (int64_t)5LL);
    CHECK_EQ(poly(-1), (int64_t)-9LL);
    CHECK_EQ(poly(2), (int64_t)18LL);
    CHECK_EQ(poly(-2), (int64_t)-10LL);
    CHECK_EQ(poly(10), (int64_t)266LL);
    CHECK_EQ(poly(1000), (int64_t)2006996LL);
    CHECK_EQ(poly(-100000), (int64_t)19999299996LL);
    CHECK_SUMMARY();
}

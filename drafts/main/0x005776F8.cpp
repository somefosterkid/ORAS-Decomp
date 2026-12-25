//@flags: fpreg
//! 0x005776F8 _ZSt16__introsort_loopIPhi2GtIhEEvT_S3_T0_T1_
#include <map>
#include <set>
#include <vector>
#include <list>
#include <deque>
#include <algorithm>
#include <string>
#include <new>
#include "types.h"
struct Foo;
struct P8 { int a, b; };
struct P12 { int a, b, c; };
struct P16 { int a, b, c, d; };
inline bool operator<(const P8& x, const P8& y) { return x.a < y.a; }
inline bool operator==(const P8& x, const P8& y) { return x.a == y.a; }
struct P20 { int a, b, c, d, e; };
struct P24 { int a, b, c, d, e, f; };
struct P32 { int a, b, c, d, e, f, g, h; };
inline bool operator<(const P12& x, const P12& y) { return x.a < y.a; }
inline bool operator<(const P16& x, const P16& y) { return x.a < y.a; }
inline bool operator<(const P20& x, const P20& y) { return x.a < y.a; }
inline bool operator<(const P24& x, const P24& y) { return x.a < y.a; }
inline bool operator<(const P32& x, const P32& y) { return x.a < y.a; }
inline bool operator==(const P12& x, const P12& y) { return x.a == y.a; }
inline bool operator==(const P16& x, const P16& y) { return x.a == y.a; }
inline bool operator==(const P20& x, const P20& y) { return x.a == y.a; }
inline bool operator==(const P24& x, const P24& y) { return x.a == y.a; }
inline bool operator==(const P32& x, const P32& y) { return x.a == y.a; }
template <class V> struct Gt { bool operator()(const V& a, const V& b) const { return b < a; } };
typedef u8 V;
typedef std::vector<V>::iterator I;
void algv_c_1(I a, I b) { std::sort(a, b); }
void algv_c_2(I a, I b) { std::stable_sort(a, b); }
void algv_c_3(I a, I m, I b) { std::partial_sort(a, m, b); }
void algv_c_4(I a, I b) { std::make_heap(a, b); }
void algv_c_5(I a, I b) { std::sort_heap(a, b); }
void algv_c_6(I a, I b) { std::push_heap(a, b); }
void algv_c_7(I a, I b) { std::pop_heap(a, b); }
I algv_c_8(I a, I b, const V& v) { return std::lower_bound(a, b, v); }
I algv_c_9(I a, I b, const V& v) { return std::upper_bound(a, b, v); }
I algv_c_10(I a, I b, const V& v) { return std::find(a, b, v); }
I algv_c_11(I a, I b, I c) { return std::copy(a, b, c); }
I algv_c_12(I a, I b, I c) { return std::copy_backward(a, b, c); }
void algv_c_13(I a, I b, const V& v) { std::fill(a, b, v); }
void algv_c_14(I a, I b) { std::reverse(a, b); }
void algv_c_15(I a, I m, I b) { std::rotate(a, m, b); }
I algv_c_16(I a, I b) { return std::unique(a, b); }
I algv_c_17(I a, I b, const V& v) { return std::remove(a, b, v); }
void algv_c_18(I a, I m, I b) { std::nth_element(a, m, b); }
void algv_c_19(I a, I b) { std::sort(a, b, Gt<V>()); }
void algv_c_20(I a, I b) { std::stable_sort(a, b, Gt<V>()); }
I algv_c_21(I a, I b) { return std::min_element(a, b); }
I algv_c_22(I a, I b) { return std::max_element(a, b); }
void algv_c_23(I a, I b) { std::random_shuffle(a, b); }
void algv_c_24(I a, I m, I b) { std::inplace_merge(a, m, b); }
I algv_c_25(I a, I b, I c, I d, I e) { return std::merge(a, b, c, d, e); }
void algv_c_26(I a, I b) { std::partial_sort(a, b, b); }
void algv_c_27(I a, I b, const V& v) { std::replace(a, b, v, v); }
I algv_c_28(I a, I b) { return std::swap_ranges(a, b, b); }

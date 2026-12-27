//! DllUSPassage:0x0000273C sub_DllUSPassage_0000273C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

extern f32 data_DllUSPassage_00000000[];

static inline void Part_ub_DllUSPassage_0000273C(f32 *p) {
    p[1] = 2.0f;
    p[2] = 567.0f;
    (p + 3)[0] = 297.0f;
    (p + 3)[1] = 2.0f;
}
extern "C" void sub_DllUSPassage_0000273C(void) {
    data_DllUSPassage_00000000[0] = 0.7f;
    data_DllUSPassage_00000000[1] = 0.7f;
    data_DllUSPassage_00000000[2] = 1.0f;
    data_DllUSPassage_00000000[3] = 1.0f;
    (data_DllUSPassage_00000000 + 0x10)[0] = -55.0f;
    (data_DllUSPassage_00000000 + 0x10)[1] = -20.0f;
    (data_DllUSPassage_00000000 + 0x10)[2] = -100.0f;
    f32 *p = (data_DllUSPassage_00000000 + 0x10) - 12;
    p[0] = 297.0f;
    Part_ub_DllUSPassage_0000273C(p);
    (p + 3)[2] = 567.0f;
    (p + 6)[0] = 297.0f;
    (p + 6)[1] = 2.0f;
    (p + 6)[2] = 567.0f;
    (p + 9)[0] = 297.0f;
    (p + 9)[1] = 2.0f;
    (p + 9)[2] = 567.0f;
}

//@flags: O2
//! DllTitle:0x0000C050 sub_DllTitle_0000C050
#include "types.h"
extern "C" int sub_DllTitle_0000A8D4(void);
extern "C" int sub_DllTitle_00008E60(void);
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

extern "C" void sub_DllTitle_00009A14(int v);

extern "C" void sub_DllTitle_0000C050(s32 *arg0) {
    int (*alt)(void) = sub_DllTitle_0000A8D4;
    int (*fn)(void) = sub_DllTitle_00008E60;
    if (arg0[0] != arg0[1]) {
        fn = alt;
    }
    int r = fn();
    sub_DllTitle_00009A14(r);
}

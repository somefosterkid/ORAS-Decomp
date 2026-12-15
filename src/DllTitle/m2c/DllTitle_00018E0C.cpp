//! DllTitle:0x00018E0C sub_DllTitle_00018E0C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllTitle_00010BE4(...);

extern s32 sub_DllTitle_00018BBC;
extern s32 sub_DllTitle_00018CC8;
extern s32 sub_DllTitle_00018E74;
extern s32 sub_DllTitle_00018F38;

extern "C" void sub_DllTitle_00018E0C(s32 arg0) {
    sub_DllTitle_00010BE4(arg0, 1, 1, &sub_DllTitle_00018CC8);
    sub_DllTitle_00010BE4(arg0, 3, 1, &sub_DllTitle_00018F38);
    sub_DllTitle_00010BE4(arg0, 2, 1, &sub_DllTitle_00018BBC);
    sub_DllTitle_00010BE4(arg0, 4, 1, &sub_DllTitle_00018E74);
}

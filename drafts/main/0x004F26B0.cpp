//! 0x004F26B0 sub_main_004F26B0
// fuzzy twin of DllBattle:0x0007C0AC sub_DllBattle_0007C0AC (tools/g6/fuzzytwin.py, similarity 0.727)
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_005398B8(s32, s32, int, s32, int, int);

extern "C" void sub_main_004F26B0(s32 arg0, s32 arg1, s32 arg2) {
    sub_main_005398B8(arg0 + 0x3DC, arg1, 0, arg2, 0, 0);
}
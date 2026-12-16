//! DllKawaigari:0x0004108C sub_DllKawaigari_0004108C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllKawaigari_00000C38(...);
extern "C" s32 sub_DllKawaigari_00000C40(...);


extern s32 data_DllKawaigari_000E12B0;

extern "C" void sub_DllKawaigari_0004108C(s32 arg0) {
    sub_DllKawaigari_00000C38();
    sub_DllKawaigari_00000C40(arg0 + 4, &data_DllKawaigari_000E12B0, -1);
}

//! DllBox:0x0000D780 sub_DllBox_0000D780
#include "types.h"
#include "DllBox/Unk_DllBox_struct_00000A2C.h"
#include "DllBox/Unk_DllBox_struct_00000A2C_50.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllBox_0000D78C(u8 *, s32);

extern "C" void sub_DllBox_0000D780(Unk_DllBox_struct_00000A2C *arg0) {
    sub_DllBox_0000D78C((u8 *)arg0, arg0->m_50->m_560);
}

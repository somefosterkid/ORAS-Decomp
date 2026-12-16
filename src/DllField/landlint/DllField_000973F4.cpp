//! DllField:0x000973F4 sub_DllField_000973F4
#include "types.h"
#include "DllField/Unk_sub_DllField_000973F4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00002888(...);
extern "C" s32 sub_DllField_000037C0(...);
extern "C" s32 sub_DllField_000037C8(...);



extern "C" void sub_DllField_000973F4(Unk_sub_DllField_000973F4_Arg0 *arg0) {
    sub_DllField_00002888(*arg0->m_8 + 0x2D4, 0x2D6, 1, arg0->m_4);
    sub_DllField_000037C0(*arg0->m_8 + 0x13140, 0xBC2);
    sub_DllField_000037C8();
}

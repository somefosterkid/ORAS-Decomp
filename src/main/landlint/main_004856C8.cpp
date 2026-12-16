//! 0x004856C8 sub_main_004856C8
#include "types.h"
#include "main/Unk_sub_main_004856C8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 sub_main_003F04B0();

extern "C" void sub_main_004856C8(Unk_sub_main_004856C8_Arg0 *arg0) {
    arg0->m_28 = sub_main_003F04B0();
}

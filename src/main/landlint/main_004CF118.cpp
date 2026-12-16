//! 0x004CF118 sub_main_004CF118
#include "types.h"
#include "main/Unk_sub_main_004CF118_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_main_0011BFE4(...);

extern "C" f32 sub_main_004CF118(s32 arg0, s32 af_p1) {
    return ((Unk_sub_main_004CF118_Ret1 *)sub_main_0011BFE4(arg0 + 0x400 + 0x128, af_p1))->m_3c;
}

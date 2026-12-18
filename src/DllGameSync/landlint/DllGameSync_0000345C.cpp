//! DllGameSync:0x0000345C sub_DllGameSync_0000345C
#include "types.h"
#include "DllGameSync/Unk_sub_DllGameSync_0000345C_Arg0_8C.h"
#include "DllGameSync/Unk_sub_DllGameSync_0000345C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllGameSync_00000438(u8 *, int, int, int);

extern "C" void sub_DllGameSync_0000345C(Unk_sub_DllGameSync_0000345C_Arg0 *arg0) {
    if (arg0->m_8c->m_1a4 & 4) {
        sub_DllGameSync_00000438((u8 *)arg0, 1, 0x1B, 0x1E);
    } else {
        sub_DllGameSync_00000438((u8 *)arg0, 1, 0x1B, 0x1F);
    }
    if (arg0->m_8c->m_1a4 & 8) {
        sub_DllGameSync_00000438((u8 *)arg0, 1, 0x1F, 0x21);
        return;
    }
    sub_DllGameSync_00000438((u8 *)arg0, 1, 0x1F, 0x22);
}

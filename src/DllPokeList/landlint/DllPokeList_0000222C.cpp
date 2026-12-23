//! DllPokeList:0x0000222C sub_DllPokeList_0000222C
// twin of DllPokeList:0x000021D0 sub_DllPokeList_000021D0 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_struct_0000222C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/sub_DllPokeList_000003B4.h"


extern "C" void sub_DllPokeList_0000222C(Unk_DllPokeList_struct_0000222C *arg0) {
    s32 temp_r0;
    u8 var_r4;

    var_r4 = 0;
    do {
    temp_r0 = arg0->m_4;
    u8 v = var_r4;
    if (temp_r0 == 0) { sub_DllPokeList_00000264(0, 0, 0); } else { sub_DllPokeList_000003B4(temp_r0, v); }
    {
        s8 *at_0 = &arg0->m_28[var_r4];
        *at_0 = 1;
    }
    var_r4 += 1;
    } while ((u32) var_r4 < 6U);
    return;
}

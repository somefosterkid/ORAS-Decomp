//! 0x004D3964 sub_main_004D3964
#include "types.h"
#include "main/sub_main_004D094C.h"

extern "C" s32 sub_main_004D3964(Unk_004D3964_Src *arg0, Unk_004D3964_Buf *arg1) {
    u32 var_r4;

    var_r4 = 0;
    do {
        Unk_004D3964_Block *dst = &arg1->m_0[var_r4];
        sub_main_004D094C(arg0->m_0[var_r4], dst);
        var_r4 += 1;
    } while (var_r4 < 6U);
    arg1->m_618 = arg0->m_18;
    arg1->m_619 = arg0->m_19;
    arg1->m_61a = 0;
    arg1->m_61b = 0;
    return sizeof(Unk_004D3964_Buf);
}

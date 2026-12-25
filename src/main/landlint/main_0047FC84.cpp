//! 0x0047FC84 sub_main_0047FC84
#include "types.h"
#include "main/Unk_sub_main_0047FB18.h"
#include "main/sub_main_004CF388.h"
#include "main/sub_main_0047FCE4.h"

extern "C" void sub_main_0047FC84(Unk_sub_main_0047FB18_Arg0 *arg0, const Unk_main_Desc_0047FCE4 *arg1, Unk_sub_004CF388_Arg1 *arg2, s32 arg3) {
    Unk_AtlasNode_0047FCE4 *var_r4;
    {
        Unk_AtlasNode_0047FCE4 *rc = arg0->m_c.m_end.m_next;
        var_r4 = rc;
    }
    if (var_r4 != &arg0->m_c.m_end) {
        for (;;) {
            if (sub_004CF388(static_cast<Unk_AtlasCell_0047FCE4 &>(*var_r4).m_key, arg2) == 0) {
                var_r4 = var_r4->m_next;
                Unk_AtlasNode_0047FCE4 *arg0_c_10 = &arg0->m_c.m_end;
                if (var_r4 != (arg0_c_10)) continue;
            }
            break;
        }
    }
    sub_main_0047FCE4(arg0, arg1, var_r4, arg3);
}

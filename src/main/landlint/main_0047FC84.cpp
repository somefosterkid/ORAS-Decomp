//! 0x0047FC84 sub_main_0047FC84
#include "types.h"
#include "main/Unk_sub_main_0047FB18.h"
#include "main/sub_main_004CF388.h"
#include "main/sub_main_0047FCE4.h"

extern "C" void sub_main_0047FC84(Unk_sub_main_0047FB18_Arg0 *value, const Unk_main_Desc_0047FCE4 *desc, Unk_sub_004CF388_Arg1 *value2, s32 value3) {
    Unk_AtlasNode_0047FCE4 *node;
    {  // needed for the match
        Unk_AtlasNode_0047FCE4 *rc = value->m_c.m_end.m_next;
        node = rc;
    }
    if (node != &value->m_c.m_end) {
        for (;;) {
            if (sub_004CF388(static_cast<Unk_AtlasCell_0047FCE4 &>(*node).m_key, value2) == 0) {
                node = node->m_next;
                Unk_AtlasNode_0047FCE4 *atlasNode = &value->m_c.m_end;  // needed for the match
                if (node != (atlasNode)) continue;
            }
            break;
        }
    }
    sub_main_0047FCE4(value, desc, node, value3);
}

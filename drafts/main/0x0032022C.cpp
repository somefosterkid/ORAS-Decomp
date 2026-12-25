//! 0x0032022C sub_main_0032022C
#include "types.h"
#include "nw_gfx_Result.h"
#include "main/Unk_sub_main_0032022C_Arg0.h"
#include "main/Unk_sub_main_0032022C_Node.h"
#include "main/Unk_sub_main_0032022C_Slot.h"
#include "main/Unk_sub_main_0032022C_Obj.h"

extern "C" u32 sub_main_0031F898(void *self, void *a1, u32 a2, void *a3);

extern "C" u32 sub_main_0032022C(Unk_sub_main_0032022C_Arg0 *arg0) {
    Unk_sub_main_0032022C_Arg0 *arg0_s = arg0;
    nw::gfx::Result result;
    u8 flags = arg0->m_2c->m_40;
    if (!(flags & 2)) {
        return result.m_Code;
    }
    if (flags & 4) {
        return 0x80000010U;
    }
    Unk_sub_main_0032022C_Node **it = (Unk_sub_main_0032022C_Node **)(arg0_s->m_30->m_0);
    Unk_sub_main_0032022C_Node **end = it + arg0_s->m_30->m_4;
    for (; it != end; it++) {
        Unk_sub_main_0032022C_Node *node = *it;
        Unk_sub_main_0032022C_Slot *slot = node->m_34;
        Unk_sub_main_0032022C_Slot *slotEnd = slot + node->m_38;
        for (; slot != slotEnd; slot++) {
            if (slot->m_0 != 0) {
                Unk_sub_main_0032022C_Obj *obj = slot->m_0;
                obj->m_8 = 0;
                obj->m_8c = 0;
                obj->m_90 = 0;
                obj->m_94 = 0;
                obj->m_98 = 0;
                obj->m_9c = 0;
                obj->m_a0 = 0;
            }
            slot->m_4 = 0;
            slot->m_8 = 0;
            slot->m_c = 0;
        }
    }
    Unk_sub_main_0032022C_Node **q = (Unk_sub_main_0032022C_Node **)(arg0_s->m_30->m_3c);
    Unk_sub_main_0032022C_Node **qEnd = q + arg0_s->m_30->m_40;
    while (q != qEnd) {
        Unk_sub_main_0032022C_Node *n = *q;
        if (n->m_28 & 8) {
            n->m_4c = 0;
            n->m_50 = 0;
        }
        q++;
    }
    result.m_Code |= sub_main_0031F898(arg0_s, (void *)(arg0_s->m_14), arg0_s->m_2c->m_34 >> 2, arg0_s);
    arg0_s->m_2c->m_40 = (u8)(arg0_s->m_2c->m_40 & ~2);
    arg0_s->m_2c = 0;
    return result.m_Code;
}

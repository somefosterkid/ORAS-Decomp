//! 0x0032022C sub_main_0032022C
#include "types.h"
#include "nw_gfx_Result.h"
#include "main/Unk_sub_main_0032022C_Arg0.h"
#include "main/Unk_sub_main_0032022C_Node.h"
#include "main/Unk_sub_main_0032022C_Slot.h"
#include "main/Unk_sub_main_0032022C_Obj.h"

extern "C" u32 sub_main_0031F898(void *self, void *a1, u32 a2, void *a3);

static inline u32 Part_sub_main_0032022C(Unk_sub_main_0032022C_Arg0 *arg0, Unk_sub_main_0032022C_Arg0 *arg0_s, s32 h1) {
    nw::gfx::Result result;
    u8 flags = arg0->m_2c->m_40;
    if (!(flags & 2)) {
    } else {
        if (!(flags & 4)) {
        } else {
            return 0x80000010U;
        }
        Unk_sub_main_0032022C_Node **it = (Unk_sub_main_0032022C_Node **)(arg0_s->m_30->m_0);
        Unk_sub_main_0032022C_Node **end = it + arg0_s->m_30->m_4;
        if (it != end) {
            do {
                Unk_sub_main_0032022C_Node *node = *it;
                Unk_sub_main_0032022C_Slot *slot = node->m_34;
                Unk_sub_main_0032022C_Slot *slotEnd = slot + node->m_38;
                for (; slot != slotEnd; slot++) {
                    Unk_sub_main_0032022C_Slot * h3 = slot;
                    if (h3->m_0 == 0) {
                    } else {
                        Unk_sub_main_0032022C_Obj *obj = h3->m_0;
                        obj->m_8 = 0;
                        obj->m_8c = 0;
                        obj->m_90 = 0;
                        obj->m_94 = 0;
                        Unk_sub_main_0032022C_Obj * h2 = obj;
                        h2->m_98 = 0;
                        h2->m_9c = 0;
                        h2->m_a0 = 0;
                    }
                    slot->m_4 = 0;
                    slot->m_8 = 0;
                    slot->m_c = 0;
                }
                it++;
            } while (it != end);
        }
        Unk_sub_main_0032022C_Node **q = (Unk_sub_main_0032022C_Node **)(arg0_s->m_30->m_3c);
        Unk_sub_main_0032022C_Node **qEnd = q + arg0_s->m_30->m_40;
        while (q != qEnd) {
            Unk_sub_main_0032022C_Node *n = *q;
            if (n->m_28 & 8) {
                n->m_4c = h1;
                n->m_50 = h1;
            }
            q++;
        }
        s32 h0 = sub_main_0031F898(arg0_s, (void *)(arg0_s->m_14), arg0_s->m_2c->m_34 >> 2, arg0_s);
        result.m_Code |= h0;
        arg0_s->m_2c->m_40 = (u8)(arg0_s->m_2c->m_40 & ~2);
        arg0_s->m_2c = 0;
    }
    return result.m_Code;
}
extern "C" u32 sub_main_0032022C(Unk_sub_main_0032022C_Arg0 *arg0) {
    Unk_sub_main_0032022C_Arg0 *arg0_s = arg0;
    nw::gfx::Result result;
    return Part_sub_main_0032022C(arg0, arg0_s, 0);
}

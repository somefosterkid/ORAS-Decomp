//@flags: fpreg
//! 0x0031F3BC sub_main_0031F3BC
#include "types.h"
#include "proto/sub_main_003024B4.h"
#include "main/Unk_sub_main_0031F3BC.h"

extern "C" void sub_main_001F9A94(Unk_sub_main_0031F3BC_Work *work);
extern "C" __softfp void sub_main_0031F2B0(Unk_sub_main_0031F3BC_Owner *self, u8 *a1, Unk_sub_main_0031F3BC_Work *work,
                                  Unk_sub_main_0031F3BC_Rec *r0, Unk_sub_main_0031F3BC_Rec *r1,
                                  Unk_sub_main_0031F3BC_Rec *r2, f32 a6, f32 a7);

static __forceinline void Fill(const Unk_sub_main_0031F3BC_Node *n, s32 i, const Unk_sub_main_0031F3BC_Rec *rec, Unk_sub_main_0031F3BC_Out *o)
{
    if (n != 0) {
        o->m_8 = n->m_18;
        o->m_a = rec->m_1;
        o->m_9 = rec->m_2;
        o->m_b = rec->m_3;
        o->m_c = rec->m_4;
        o->m_10 = rec->m_8;
        o->m_14 = rec->m_5;
        o->m_15 = n->m_19 - 1;
        o->m_16 = rec->m_c;
        o->m_17 = rec->m_d;
        o->m_18 = rec->m_e;
        o->m_19 = rec->m_f;
        switch (i) {
        case 0:
        case 1:
        case 2:
            o->m_1c = rec->m_0;
            break;
        }
    }
}

extern "C" __softfp u32 sub_main_0031F3BC(Unk_sub_main_0031F3BC_Owner *self, s32 arg1,
                                          Unk_sub_main_0031F3BC_Node *node, f32 arg3, f32 arg4)
{
    Unk_sub_main_0031F3BC_Node *node_c = node;
    Unk_sub_main_0031F3BC_Elem *end = self->m_34 + self->m_38;
    u32 result = 0;
    for (Unk_sub_main_0031F3BC_Elem *e = self->m_34; end != e; e++) {
        Unk_sub_main_0031F3BC_Work work;
        sub_main_001F9A94(&work);
        s32 count = 0;
        Unk_sub_main_0031F3BC_Out *out[3] = { &work.m_0, &work.m_3c, &work.m_60 };
        Unk_sub_main_0031F3BC_Node **slot[3] = { &e->m_4, &e->m_8, &e->m_c };
        for (s32 i = 0; i < 3; i++) {
            Unk_sub_main_0031F3BC_Node **p = slot[i];
            if (*p == 0 && e->m_1c[i] != 0) {
                if (sub_main_003024B4(e->m_1c[i], arg1)) {
                    result |= 0x80000008;
                } else {
                    count++;
                    *p = node_c;
                }
            }
            Fill(*p, i, &e->m_18[i], out[i]);
        }
        if (count != 0) {
            Unk_sub_main_0031F3BC_Rec *rec = e->m_18;
            Unk_sub_main_0031F3BC_Rec * arg2_3 = e->m_18;
            f32 arg4_in = arg4;
            sub_main_0031F2B0(self, e->m_10, &work, arg2_3, e->m_18 + 1, e->m_18 + 2, arg3, arg4_in);
        }
    }
    return result;
}

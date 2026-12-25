//! 0x0012ADFC sub_main_0012ADFC
#include "types.h"
#include "main/Unk_0012ADFC.h"

extern "C" __softfp Unk_0012ADFC_Node *sub_main_00138E34(Unk_0012ADFC_Mgr *, Unk_0012ADFC_Pair, s32, f32, const u8 *, Unk_0012ADFC_Option, f32);
extern "C" __softfp void sub_main_0013927C(Unk_0012ADFC_Mgr *, Unk_0012ADFC_Node *, s32, s32, s32, Unk_0012ADFC_Option, f32);
extern "C" void sub_main_00138A18(s32, Unk_0012ADFC_Node *);

extern "C" u8 data_00617510[][0x24];

static __forceinline __softfp Unk_0012ADFC_Node *Create(Unk_0012ADFC_Mgr *mgr, const Unk_0012ADFC_Pair &pos, s32 kind, s32 value,
                                                        f32 x, f32 y, f32 z, const u8 *table) {
    Unk_0012ADFC_Option option;
    Unk_0012ADFC_Node *node = sub_main_00138E34(mgr, pos, kind, x, table, option, y);
    if (node != 0) {
        s32 value_in = value;
        s32 kind_in = kind;
        sub_main_0013927C(mgr, node, kind_in, value_in, 0, option, z);
        sub_main_00138A18(mgr->m_0->m_14, node);
    }
    return node;
}

extern "C" void sub_main_0012ADFC(Unk_0012ADFC *self, const Unk_0012ADFC_Entry *entries, u32 start, u32 count) {
    for (u32 i = start; i < start + count; i++) {
        const Unk_0012ADFC_Entry *e = &entries[((const u32) (i - start))];
        Unk_0012ADFC * self_in = self;
        Unk_0012ADFC_Node *node = Create(self_in->m_4, self_in->m_2C, self_in->m_18, e->m_8, e->m_4, e->m_10, e->m_C, data_00617510[e->m_15]);
        self_in->m_10[i].m_0 = node;
        node->m_4->m_5 = 0;
        self_in->m_10[i].m_0->m_4->m_14.SetBit2(e->m_14);
        self_in->m_10[i].m_4 = e->m_15;
        self_in->m_10[i].m_5 = e->m_16;
    }
    const u32 end = start + count;
}

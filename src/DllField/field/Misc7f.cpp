//@flags: fpreg
#include "DllField/Unk_DllField_Zone7.h"

bool sub_001760D4(const void* a, const void* b);

// not matched (35w: game keeps list base in r5 and recomputes head, we hoist head; arg regs swapped; permute 36w): DllField:0x0000E0D4 Unk_DllField_Fld7::f_DllField_0000E0D4
bool Unk_DllField_Fld7::f_DllField_0000E0D4(const void* key, u8* out)
{
    for (u32 i = 0; i < 3; i++) {
        u8 j = (u8)i;
        if (j >= 3) {
            continue;
        }
        if (m_78 && m_79 != j) {
            continue;
        }
        Unk_DllField_Zone7* z = m_zones[j];
        if (!z) {
            continue;
        }
        Unk_DllField_List7* lst = &z->m_list;
        for (Unk_DllField_Link7* l = lst->m_head.m_next; l != &lst->m_head; l = l->m_next) {
            Unk_DllField_Actor7* a = (Unk_DllField_Actor7*)((u8*)l - offsetof(Unk_DllField_Actor7, m_link));
            if (a->m_flags & 0x40000) {
                Unk_DllField_Rect7 r = a->m_rect;
                if (sub_001760D4(key, &r)) {
                    *out = i;
                    return true;
                }
            }
        }
    }
    return false;
}

struct Unk_DllField_Tail7 {
    u16 m_00;
    u8 m_02;
};

extern "C" u32 data_DllField_000FD738[3];
extern "C" Unk_DllField_Tail7 data_DllField_0014244C;
void sub_00361A10(void* a, void* b, u32 c, u32 d);

static void G6H_D704_346(Unk_DllField_Slot7* s);
//! DllField:0x0000D704 Unk_DllField_Host7::f_DllField_0000D704
void Unk_DllField_Host7::f_DllField_0000D704()
{
    if (!m_24) {
        return;
    }
    for (u32 i = 0; i < 3; i++) {
        Unk_DllField_Fld7* f = m_24->m_04;
        u8 j = (u8)i;
        if (!f) {
            continue;
        }
        if (j >= 3) {
            continue;
        }
        if (f->m_78 && f->m_79 != j) {
            continue;
        }
        Unk_DllField_Zone7* z = f->m_zones[j];
        if (!z) {
            continue;
        }
        for (u32 k = 0; k < 100; k++) {
            Unk_DllField_Slot7* s = &z->m_slots[k];
            G6H_D704_346(s);
            s->m_38 &= ~0x30000000;
        }
        for (u32 k = 0; k < 3; k++) {
            void** p_2862 = &z->m_28;
            void * * tmp = p_2862;
            sub_00361A10(z->m_08, (*tmp), data_DllField_000FD738[k], 0);
        }
        data_DllField_0014244C.m_00 = 0;
        data_DllField_0014244C.m_02 = 0;
    }
}
static void G6H_D704_346(Unk_DllField_Slot7* s) { s->m_2c = 0; }


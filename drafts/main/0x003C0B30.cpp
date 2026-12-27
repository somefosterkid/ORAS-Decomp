//! 0x003C0B30 sub_main_003C0B30
#include "types.h"
#include "main/Unk_sub_main_003E9CE4.h"

struct Unk_main_003C0B30_Entry {
    u8 *m_0;
    f32 m_4;
    f32 m_8;
    u8 m_c;
    u8 m_d;
    u16 m_e;
};
struct Unk_main_003C0B30_Pool {
    u8 m_pad0[0x40];
    u8 *m_40;
    u8 m_pad44[4];
    u8 m_48;
    u8 m_pad49[3];
    u16 m_4c;
    u8 *Get(int i) const { if (i >= m_48) return m_40; return m_40 + i * m_4c; }
};
struct Unk_main_003C0B30_Res {
    u8 m_pad0[0xb4];
    u8 *m_b4;
};
struct Unk_main_003C0B30_Slot {
    u8 m_pad0[0x44];
    Unk_main_003C0B30_Res *m_44;
    u8 m_pad48[4];
    Unk_main_003C0B30_Entry *m_4c;
};
struct Unk_main_003C0B30_List {
    u32 m_0;
    Unk_main_003C0B30_Slot *m_4;
    u8 m_pad8[0x10];
    u8 m_18;
};
struct Unk_main_003C0B30 {
    Unk_main_003C0B30_Entry *m_0;
    u8 m_4;
};
extern "C" void *sub_main_003BF4E4(void *);

static __forceinline void Unk_Bind(Unk_main_003C0B30_List *list, Unk_main_003C0B30_Entry *e, const u8 *res) {
    Unk_main_003C0B30_Slot *s = list->m_4;
    Unk_main_003C0B30_List *list_in1 = list;
    for (s32 j = 0; j < list_in1->m_18; j++, s++) {
        if (s->m_44->m_b4 == res) {
            s->m_4c = e;
            e->m_c = 1;
            break;
        }
    }
}
static inline const u8 * Part_sub_main_003C0B30(Unk_main_003C0B30 *self, const u8 *p, const Unk_main_003C0B30_Pool *pool, void *heap_l, Unk_main_003C0B30_List *list_l, u32 n) {
    Unk_main_003C0B30_List *l = list_l;
    self->m_4 = n;
    sub_002FF2F8(self->m_0);
    Unk_main_003C0B30_Entry *e = (Unk_main_003C0B30_Entry *)sub_main_00123574(n * sizeof(Unk_main_003C0B30_Entry), heap_l);
    if (e == 0) {
    } else {
        e = (Unk_main_003C0B30_Entry *)sub_main_0010018C(e, sub_main_003BF4E4, sizeof(Unk_main_003C0B30_Entry), n);
    }
    self->m_0 = e;
    for (s32 i = 0; i < (s32)n; i++, e++) {
        u8 *res = pool->Get(*p++);
        e->m_0 = res;
        e->m_4 = *p++ * 0.1f;
        e->m_8 = *p++ * 0.1f;
        Unk_Bind(l, e, res);
    }
    return p;
}
extern "C" const u8 *sub_main_003C0B30(Unk_main_003C0B30 *self, const u8 *p, const Unk_main_003C0B30_Pool *pool, void *heap,
                                       Unk_main_003C0B30_List *list) {
    void * heap_l = heap;
    u32 n = *p++;
    return Part_sub_main_003C0B30(self, p, pool, heap_l, list, n);
}

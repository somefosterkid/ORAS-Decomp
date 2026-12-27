//@flags: fpreg
//! 0x0036205C sub_main_0036205C
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_main_00362624.h"

typedef Unk_sub_main_00362624_Arg0 Self;
void *operator new[](size_t size, Unk_main_Heap *heap);

extern "C" void sub_main_0012AAA0(void *self, u32 id, u32 arg);
extern "C" void sub_main_00362624(Self *self, s32, void *model, s32 count, Unk_sub_main_00362624_Arg4 *arg4, s32 arg5);

static inline void Part_sub_main_0036205C(Self *self, u32 pairs, Unk_sub_main_00362624_Arg4 *arg4, u32 arg6) {
    for (u32 i = 0; i < self->m_24; i++) {
        sub_main_0012AAA0(self->m_8, self->m_c[i], arg6);
    }
    self->m_1c = reinterpret_cast<Unk_sub_main_00362624_Pair *>(new (arg4->m_4) u8[pairs * sizeof(Unk_sub_main_00362624_Pair)]);
    self->m_20 = pairs;
}
extern "C" void sub_main_0036205C(Self *self, void *model, u32 count, u32 pairs, Unk_sub_main_00362624_Arg4 *arg4, s32 arg5, u32 arg6) {
    u32 count_s2 = count;
    u32 count_s = count_s2;
    self->m_c = new (arg4->m_4) u32[count_s];
    Unk_sub_main_00362624_Item *items = reinterpret_cast<Unk_sub_main_00362624_Item *>(new (arg4->m_4) u8[count_s * sizeof(Unk_sub_main_00362624_Item)]);
    self->m_24 = count_s2;
    self->m_10 = items;
    for (u32 i = 0; i < self->m_24; i++) {
        self->m_c[i] = 0xFFFF;
        self->m_10[i].m_0 = -1;
        self->m_10[i].m_8 = 0;
    }
    sub_main_00362624(self, 0, model, count, arg4, arg5);
    Part_sub_main_0036205C(self, pairs, arg4, arg6);
    for (u32 i = 0; i < self->m_20; i++) {
        self->m_1c[i].m_0 = 0;
    }
}

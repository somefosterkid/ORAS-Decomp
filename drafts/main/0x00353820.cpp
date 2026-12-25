//@flags: fpreg
//! 0x00353820 sub_main_00353820
#include <stddef.h>
#include "types.h"
#include "Unk_DList.h"
#include "Unk_DListOwner.h"
#include "main/Unk_sub_main_00353820.h"

extern "C" void *sub_main_0012BAFC(Unk_353820_Heap *heap, u32 count);
extern "C" u32 *sub_main_0015EBE0(void *a0, u32 a1);
extern "C" u8 *sub_main_004C9138(void *a0, s32 a1);
extern "C" void *sub_00123574(size_t size, Unk_353820_Heap *heap, s32 align);
extern "C" void sub_00126174(s32 a0, s32 a1, s32 a2);

inline void *operator new[](size_t size, Unk_353820_Heap *heap, s32 align) throw() {
    return sub_00123574(size, heap, align);
}

static __forceinline Unk_353820_Pos MakePos(u16 x, s16 y) {
    Unk_353820_Pos pos;
    pos.x = x;
    pos.y = y;
    return pos;
}

static __forceinline bool Ask1(Unk_sub_main_00353820_Self *self) {
    if (((s16)self->m_c8 % (s16)self->m_9e) != 0 || self->m_ce != 0 || self->m_108 != 0) {
        return true;
    }
    return false;
}

static __forceinline void Add(Unk_sub_main_00353820_Self *self, const s32 &index) {
    for (u32 j = 0, n = self->m_8c; j < n; j++) {
        Unk_353820_Elem *elem = &self->m_11c[j];
        if (elem->m_13 == 0) {
            Unk_353820_Elem * elem_in = elem;
            elem_in->Init(index, self->m_9e);
            sub_0017A868(&self->m_10c, &self->m_110, reinterpret_cast<Unk_DNode *>(&elem_in->m_prev));
            s32 k = 0;
            for (Unk_DNode *node = self->m_110.m_prev; node != &self->m_110; node = node->m_prev) {
                if (Ask1(self)) {
                    sub_00126174(0, 0, 0);
                }
                Unk_353820_Pos pos = MakePos(k % self->m_90 * self->m_9c + self->m_94, self->m_98 - (s16)(k / self->m_90) * (s16)self->m_9e);
                Unk_353820_Elem &item = static_cast<Unk_353820_Elem &>(*node);
                item.m_8 = pos.x;
                item.m_a = pos.y;
                k++;
            }
            return;
        }
    }
    sub_00126174(0, 0, 0);
}

extern "C" void sub_main_00353820(Unk_sub_main_00353820_Self *self) {
    self->m_118 = sub_main_0012BAFC(self->m_78->m_4, self->m_88);
    sub_main_0015EBE0(self->m_118, self->m_88);
    {
        s32 *g_8c = &self->m_8c;
        {
            Unk_353820_Env * *g_78 = &self->m_78;
            self->m_11c = new ((*g_78)->m_4, 8) Unk_353820_Elem[(*g_8c)];
            for (u32 i = 0; i < self->m_88; i++) {
                s32 arg1_1 = self->m_84[i].m_0;
                Unk_353820_Model *model = reinterpret_cast<Unk_353820_Model *>(sub_main_004C9138(self->m_7c, arg1_1));
                if (model != 0) {
                    model->m_b7 = (u8)(model->m_b7 & 0xFE);
                }
            }
            for (s32 i = 0; i < self->m_8c; i++) {
                Add(self, i);
            }
        }
    }
}

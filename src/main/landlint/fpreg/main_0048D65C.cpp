//@flags: fpreg
//! 0x0048D65C sub_main_0048D65C
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "Unk_main_003FBA14.h"
#include "Unk_main_vtable_005DCC10.h"
#include "proto/sub_main_0036EF58.h"
#include "main/sub_main_00112090.h"
#include "main/Unk_main_0048D65C.h"
#include "proto/sub_main_0048D65C.h"

static __forceinline void Reset(Unk_main_0048D65C_Self *s) {
    s->m_28.m_0 = 0x1E;
    s->m_28.m_4 = Vec3Init(1.0f, 1.0f, 1.0f);
    s->m_28.m_10 = 0.0f;
}
extern "C" void sub_main_0048D65C(Unk_main_0048D65C_Self *self, Unk_main_Heap13 *a1, Unk_main_Heap13 *a2, u8 a3, const Unk_main_0048D65C_Param *a4) {
    Unk_main_Heap13 *second = a2;  // needed for the match
    if (self->m_48 == 0) {
        Unk_main_Heap *heap = sub_001120AC(a1->vf13(), 0x66, 0x7000, 0, 0);
        void *mem = sub_main_001235A8(sizeof(Unk_main_0048D65C_Holder), heap);
        if (mem) {
            mem = sub_main_00112090(mem, heap);
        }
        self->m_48 = static_cast<Unk_main_0048D65C_Holder *>(mem);
    }
    if (self->m_4c == 0) {
        Unk_main_Heap *heap = sub_001120AC(second->vf13(), 0x67, 0x7D000, 0, 0);
        void *mem = sub_main_001235A8(sizeof(Unk_main_0048D65C_Holder), heap);
        if (mem) {
            mem = sub_main_00112090(mem, heap);
        }
        self->m_4c = static_cast<Unk_main_0048D65C_Holder *>(mem);
    }
    if (self->m_50 == 0) {
        Unk_main_Heap *heap = sub_001120AC(second->vf13(), 0x68, 0x600, 0, 0);
        void *mem = sub_main_001235A8(sizeof(Unk_main_0048D65C_Holder), heap);
        if (mem) {
            mem = sub_main_00112090(mem, heap);
        }
        self->m_50 = static_cast<Unk_main_0048D65C_Holder *>(mem);
    }
    if (self->m_40 != 0 && self->m_44 != 2) {
        Unk_main_Heap13 *heap = self->m_48->m_4;
        self->m_10 = a3;
        Reset(self);
        if (a4) {
            self->m_28 = *a4;
        }
        void *mem = sub_main_001235A8(sizeof(Unk_main_vtable_005DD6F8), heap);
        if (mem) {
            mem = sub_main_0011CA2C(mem, heap, 0xA, 0);
        }
        self->m_54 = mem;
        sub_main_0036EF58(self->m_54, heap->vf13(), heap);
        self->m_44 = 1;
        self->m_58 = 1;
    }
}

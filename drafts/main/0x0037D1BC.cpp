//@flags: fpreg
//! 0x0037D1BC sub_main_0037D1BC
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_Init_0037D1BC.h"

extern "C" void sub_main_003206BC();
extern "C" void sub_main_0037BC10();
extern "C" void *sub_main_0010018C(void *array, void (*ctor)(), u32 size, u32 count);
extern "C" s32 sub_main_0031DAB8(Unk_main_Desc_0037D1BC *desc);
extern "C" void sub_main_0031D5FC(void *obj, void *mem, Unk_main_Desc_0037D1BC *desc);
extern "C" Unk_main_Bits_0037D1BC *sub_main_003A8064(Unk_main_Bits_0037D1BC *bits, Unk_main_Heap *heap, u32 count);

static __forceinline void *Alloc_0037D1BC(Unk_main_Heap * const &heap, u32 size, s32 align) {
    return sub_0012BB30(heap, size, align, 1);
}
static __forceinline void * Alloc_0037D1BCVia(Unk_main_Heap *heap, u32 size, s32 align) {
    return Alloc_0037D1BC(heap, size, align);
}


static __forceinline void *AllocDefault_0037D1BC(u32 size, Unk_main_Heap *heap) {
    u32 size_in = size;
    return sub_0012BB30(heap, size_in, heap->vf7(), 1);
}

static __forceinline Unk_main_Elem3F4_0037D1BC *NewElems_0037D1BC(Unk_main_Heap *heap, u32 n) {
    void *p = AllocDefault_0037D1BC(n * sizeof(Unk_main_Elem3F4_0037D1BC) + sizeof(Unk_main_Cookie_0037D1BC), heap);
    if (p != 0) {
        Unk_main_Cookie_0037D1BC *c = static_cast<Unk_main_Cookie_0037D1BC *>(p);
        c->m_size = sizeof(Unk_main_Elem3F4_0037D1BC);
        c->m_count = n;
        p = sub_main_0010018C(c + 1, sub_main_0037BC10, sizeof(Unk_main_Elem3F4_0037D1BC), n);
    }
    return static_cast<Unk_main_Elem3F4_0037D1BC *>(p);
}

extern "C" void sub_main_0037D1BC(Unk_main_Obj_0037D1BC *self, Unk_main_Env_0037D1BC *env,
                                  Unk_main_Env_0037D1BC *env2, const Unk_main_Params_0037D1BC &params) {
    Unk_main_Desc_0037D1BC desc;
    desc.m_0 = params.m_0 + 1;
    desc.m_2 = params.m_4;
    desc.m_4 = params.m_8;
    Unk_main_Env_0037D1BC * env_in = env;
    s32 val = 4;
    self->m_4 = Alloc_0037D1BCVia(env_in->m_4, sub_main_0031DAB8(&desc), val);
    sub_main_0031D5FC(self->m_8, self->m_4, &desc);
    self->m_7c = 0;
    self->m_70 = 0;
    if (desc.m_2 != 0) {
        self->m_7c = NewElems_0037D1BC(env->m_4, desc.m_2);
        self->m_74.m_0 = self->m_7c;
        self->m_74.m_4 = desc.m_2;
        self->m_70 = &self->m_74;
    }
    self->m_80 = params.m_4;
    if (self->m_80 != 0) {
        void *p;
        Unk_main_Bits_0037D1BC *bits = static_cast<Unk_main_Bits_0037D1BC *>(AllocDefault_0037D1BC(8, env_in->m_4));
        if (bits != 0) {
            bits = sub_main_003A8064(bits, env_in->m_4, self->m_80 << 3);
        }
        self->m_84 = bits;
        self->m_88 = static_cast<Unk_main_Elem10_0037D1BC **>( AllocDefault_0037D1BC(self->m_80 * sizeof(Unk_main_Elem10_0037D1BC *), env2->m_4));
        for (u32 i = 0; i < self->m_80; i++) {
            p = AllocDefault_0037D1BC(8 * sizeof(Unk_main_Elem10_0037D1BC), env2->m_4);
            if (p != 0) {
                p = sub_main_0010018C(p, sub_main_003206BC, sizeof(Unk_main_Elem10_0037D1BC), 8);
            }
            self->m_88[i] = static_cast<Unk_main_Elem10_0037D1BC *>(p);
        }
        self->m_8c = static_cast<Unk_main_Elem420_0037D1BC ***>( AllocDefault_0037D1BC(self->m_80 * sizeof(Unk_main_Elem420_0037D1BC **), env2->m_4));
        for (u32 i = 0; i < self->m_80; i++) {
            s32 val_2 = 8;
            self->m_8c[i] = static_cast<Unk_main_Elem420_0037D1BC **>( AllocDefault_0037D1BC(val_2 * sizeof(Unk_main_Elem420_0037D1BC *), env2->m_4));
            for (u32 j = 0; j < 8; j++) {
                self->m_8c[i][j] = static_cast<Unk_main_Elem420_0037D1BC *>( Alloc_0037D1BCVia(env2->m_4, sizeof(Unk_main_Elem420_0037D1BC), 0x10));
            }
        }
    }
    if (!(params.m_8 > 0)) {
        return;
    }
    self->m_90 = static_cast<u32 **>(AllocDefault_0037D1BC(params.m_8 * sizeof(u32 *), env_in->m_4));
    for (u32 i = 0; i < params.m_8; i++) {
        self->m_90[i] = 0;
    }
}

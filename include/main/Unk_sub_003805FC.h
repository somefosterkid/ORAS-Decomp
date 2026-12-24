#ifndef INCLUDE_MAIN_UNK_SUB_003805FC_H
#define INCLUDE_MAIN_UNK_SUB_003805FC_H

#include "types.h"
#include "proto/sub_002FFAAC.h"
#include "main/ModelInstanceData.h"
#include "main/Unk_sub_00380DD0.h"
#include "Unk_main_vtable_005DDD2C.h"

// One uniform of a material's shader program (0x1c bytes): where it is bound and its four values.
struct Unk_sub_003805FC_Uniform {
    u32 m_0;
    s8 m_4;   // m_4 .. m_8: the binding the lookups 0x004A7EFC / 0x004A8064 fill in
    s8 m_5;
    u8 m_6;   // register number, 0xff: none
    u8 m_7;
    u32 m_8;
    f32 m_c[4];

    Unk_sub_003805FC_Uniform() {
        m_6 = 0xff;
        m_7 = 0xff;
        m_8 = 0;
        m_4 = 0;
        m_5 = 2;
    }
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        s32 bytes = size;
        return sub_0012BB30(heap, bytes, heap->vf7(), 1);
    }
    static void operator delete(void *, Unk_main_Heap *) {}
    static void operator delete(void *p) { sub_002FFAAC(p); }
};

// Start values of one uniform (0x1c bytes).
struct Unk_sub_003805FC_Default {
    s32 m_0;  // 1: look the uniform up again
    s32 m_4;  // not 0: the values are not read from the command list
    f32 m_8[4];
    s32 m_18; // register number, -1: look up by name
};

// What the caller asks for: the names, and optionally the start values and the storage.
struct Unk_sub_003805FC_Source {
    const char *const *m_0;
    const Unk_sub_003805FC_Default *m_4;
    Unk_sub_003805FC_Uniform *m_8;
    s32 m_c;
};

// The uniform table of a material (at +0x148 of the 0x174-byte material state).
struct Unk_sub_003805FC {
    u8 unk_0[8];
    const char *const *m_8;
    u8 unk_C[8];
    s32 m_14;
    u8 unk_18[4];
    s32 m_1c;  // the uniforms belong to the caller
    u8 unk_20[4];
    Unk_sub_003805FC_Uniform **m_24;
};

#endif

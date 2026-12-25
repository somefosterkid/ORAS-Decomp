#ifndef UNK_MAIN_VTABLE_005DE6D8_H
#define UNK_MAIN_VTABLE_005DE6D8_H

#include "types.h"
#include "Pawn/amx.h"
#include "HeapNew.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DE6D8 {
    Unk_main_vtable_005DE6D8(Unk_main_Heap *heap);  // code.bin 0x0011234C
    virtual ~Unk_main_vtable_005DE6D8();   // slots 0 and 1
    virtual void vf2(u32 a1, u32 a2, s32 a3);
    virtual void vf3(u32 a1);
    virtual void vf4();

    union {
        AMX m_amx;  // +0x4: the Pawn machine of the script
        struct {
            u32 *m_4;   // +0x4 [ldr,str]: array, freed with delete[] (D0 at 0x003AB470)
            u8 unk_8[0x4];
            u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
            u8 unk_10[0x38];
            u32 m_48;  // +0x48, classgrow: game access sites
        };
    };
    u32 m_7c;   // +0x7c [str]
    u32 m_80;   // +0x80 [str]
    void *m_84;   // +0x84 [ldr]  // fieldinfer: was u32, 4 fn (asm)
    u32 m_88;   // +0x88 [ldr,str]
    u16 m_8c;   // +0x8c [ldrh,strh]
    u16 m_8e;   // +0x8e [ldrh,strh]
};

#endif

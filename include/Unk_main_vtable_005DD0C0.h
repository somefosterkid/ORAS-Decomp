#ifndef UNK_MAIN_VTABLE_005DD0C0_H
#define UNK_MAIN_VTABLE_005DD0C0_H

#include "types.h"
#include "HeapNew.h"
#include "main/Unk_BoxPokeModelListener.h"
#include "Unk_StructorLayouts.h"  // Unk_main_vtable_005DE60C: the heap holder
#include "Unk_DllSangoZukan_vtable_000311FC.h"  // Unk_ZukanHelper68

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

#include "Unk_004713FC.h"
struct Unk_main_vtable_005DD0C0 {
    // 0x0034AA0C: deviceHeap and a3 go to m_8/m_c, gfx to the drawer m_10
    Unk_main_vtable_005DD0C0(Unk_main_Heap *heap, Unk_main_vtable_005DE60C *a2, Unk_main_vtable_005DE60C *a3, void *gfx, bool a5);
    void SetListener(Unk_BoxPokeModelListener *listener);  // 0x0034A6D4 (m_38)
    virtual ~Unk_main_vtable_005DD0C0();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual bool vf4();
    virtual void vf5();
    virtual void vf6();

    Unk_main_Heap *m_4;   // +0x4 [str]
    Unk_main_vtable_005DE60C *m_8;
    Unk_main_vtable_005DE60C *m_c;
    Unk_ZukanHelper68 *m_10;   // +0x10 [ldr,str]
    class Unk_main_vtable_005E0EF0 *m_14;
    s8 m_18;  // +0x18, classgrow: game access sites
    u8 m_19;  // +0x19, classgrow: game access sites
    u8 unk_1A[2];
    Unk_004713FC_Request m_1c;  // +0x1c
    u32 m_28;
    s32 m_2c;
    u8 m_30;  // +0x30, classgrow: game access sites
    u8 unk_31[0x3];
    u32 m_34;  // +0x34, classgrow: game access sites
    Unk_BoxPokeModelListener *m_38;   // +0x38 [str]
    u8 m_3c;   // +0x3c [ldrb]
    u8 m_3d;   // +0x3d [ldrsb,strb]
};

#endif

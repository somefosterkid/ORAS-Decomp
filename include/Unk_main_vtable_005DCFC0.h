#ifndef UNK_MAIN_VTABLE_005DCFC0_H
#define UNK_MAIN_VTABLE_005DCFC0_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DE3BC

class Unk_DllField_vtable_00107604;

// objects the destructor releases: only the slot called is known
struct Unk_main_vtable_005DCFC0_Release3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
// the object at +0x84: told about the view's page and select commands (sub_main_00344760)
struct Unk_main_vtable_005DCFC0_Handler {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u8 on);
};
struct Unk_main_vtable_005DCFC0_Owned {
    virtual ~Unk_main_vtable_005DCFC0_Owned();
};

struct Unk_main_vtable_005DCFC0 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
    virtual ~Unk_main_vtable_005DCFC0();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    // slots 5,6 are the destructor
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12(u32 a1);
    virtual void vf13(u32 a1);
    u8 unk_78[0x4];
    Unk_main_vtable_005DCFC0_Release3 *m_7c;   // +0x7c [ldr,str]
    Unk_main_vtable_005DCFC0_Owned *m_80;   // +0x80 [ldr,str]  // fieldinfer: was u32, 2 fn (asm)
    Unk_main_vtable_005DCFC0_Handler *m_84;   // +0x84 [ldr]
    Unk_DllField_vtable_00107604 *m_88;   // +0x88 [ldr]  // fieldinfer: was u32, 1 fn (asm)
    u32 m_8c;   // +0x8c [ldr,str]
    u8 m_90;  // +0x90, classgrow: game access sites
    u8 m_91;   // +0x91 [ldrb,strb]
    u8 m_92;   // +0x92 [ldrb,strb]
    u8 m_93;   // +0x93 [ldrb,strb]
    u8 unk_94[0x22];  // typeinfer: highest offset the code touches
};

#endif

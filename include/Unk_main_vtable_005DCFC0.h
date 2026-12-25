#ifndef UNK_MAIN_VTABLE_005DCFC0_H
#define UNK_MAIN_VTABLE_005DCFC0_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"
#include "Unk_main_ProfileLink.h"
#include "Unk_main_vtable_005DCC68.h"
#include "Unk_main_vtable_005DFA2C.h"
#include "Unk_U32Pair.h"
#include "main/Unk_main_ProfileData.h"
#include "Unk_main_003FBA14.h"
#include <stddef.h>

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DE3BC

class Unk_main_flow_0047CCFC_A0;
class Unk_main_vtable_005E1930;

// the object at +0x84: told about the view's page and select commands (sub_main_00344760)
struct Unk_main_vtable_005DCFC0_Handler {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u8 on);
};
struct Unk_main_vtable_005DCFC0 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
    // code.bin 0x00344B7C: a5 and a6 are what the view's layout data takes last (0x0033DF28)
    Unk_main_vtable_005DCFC0(Unk_main_ProfileViewArg *env, Unk_main_vtable_005E1930 *source, Unk_main_flow_0047CCFC_A0 *icons, Unk_main_ProfileData *data, u32 a5, u32 a6);
    virtual ~Unk_main_vtable_005DCFC0();   // slots 0 and 1
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_main_001235A8(size, heap); }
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
    Unk_main_ProfileViewArg *m_78;   // +0x78: the argument it was made with
    Unk_main_vtable_005DCC68 *m_7c;   // +0x7c: the player's icon
    Unk_main_vtable_005DFA2C *m_80;   // +0x80: the Pokemon icon
    Unk_main_vtable_005DCFC0_Handler *m_84;   // +0x84 [ldr]
    Unk_main_ProfileData *m_88;   // +0x88: the profile shown
    u32 m_8c;   // +0x8c [ldr,str]
    s8 m_90;  // +0x90: 1 when the profile is another player's
    u8 m_91;   // +0x91 [ldrb,strb]
    u8 m_92;   // +0x92 [ldrb,strb]
    u8 m_93;   // +0x93 [ldrb,strb]
};

#endif

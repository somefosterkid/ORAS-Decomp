#ifndef UNK_DLLFIELD_VTABLE_00106CE0_H
#define UNK_DLLFIELD_VTABLE_00106CE0_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllField/Unk_DllField_UIInputListener.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

// the object at +0x80: flagged, then deleted (DllField 00092F88)
class Unk_FieldUnitSet_00441A7C;
struct Unk_DllField_Obj80 {
    virtual ~Unk_DllField_Obj80();
    u8 m_04[0x8 - 0x4];
    void *m_08;  // +0x8
    u8 m_0c[0x10 - 0xC];
    s32 m_10;  // +0x10
    u8 m_14[0x18 - 0x14];
    u16 m_18;  // +0x18
    u8 m_1a[0x1F - 0x1A];
    u8 m_1f;
    u8 m_20;  // +0x20
};
// RTTI bases: app::ui::UIView at +0x0, UIInputListener at +0x74 (as the DllStartMenu view)
struct Unk_Rec20_DllField_00092888;
struct Unk_DllField_vtable_00106CE0_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_Rec20_DllField_00092888 *found);
};

struct Unk_DllField_vtable_00106CE0 : public Unk_main_vtable_005DCCE8, public Unk_DllField_UIInputListener {
    virtual ~Unk_DllField_vtable_00106CE0();   // slots 5 and 6
    virtual void vf12(u32 a1);
    virtual void vf13(u32 a1);
    virtual void vf14(u32 a1, u32 a2);
    virtual bool vf3(s32 id);  // slot 15: the UIInputListener override

    u8 m_78;   // +0x78 [ldrb,strb]
    u8 m_79;   // +0x79 [ldrb,strb]
    u8 m_7a;   // +0x7a [ldrb,strb]
    u8 unk_7B[0x1];
    f32 m_7c;  // +0x7c, classgrow: game access sites
    struct Unk_DllField_Obj80* m_80;   // +0x80 [ldr]
    struct Unk_DllField_Zone7* m_zones[3];  // +0x84
    void* m_90;   // +0x90 [ldr,str]
    Unk_DllField_vtable_00106CE0_Listener* m_94;   // +0x94 [ldr]
    f32 m_98;  // +0x98, classgrow: game access sites
    Unk_FieldUnitSet_00441A7C *m_9c;  // +0x9c, classgrow: game access sites
    void *m_a0;  // +0xa0, classgrow: game access sites
};

#endif

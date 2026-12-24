#ifndef UNK_DLLFIELD_VTABLE_0010AC74_H
#define UNK_DLLFIELD_VTABLE_0010AC74_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_PssSubProcIfaces.h"
#include "main/Vec2.h"

struct Unk_DllField_000B9614_Field;
struct Unk_DllField_000B9614_Camera;

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

// bases: PssSubProcBase at +0x0, two interfaces at +0x38 and +0x50
struct Unk_DllField_vtable_0010AC74 : public Unk_DllField_vtable_0010AA50,
                                      public Unk_DllField_SubProcIface38,
                                      public Unk_DllField_SubProcListener50 {
    virtual ~Unk_DllField_vtable_0010AC74();   // slots 0 and 1
    virtual void vf5(u32 a1);

    u8 m_54;   // +0x54 [ldrb,strb]
    u8 m_55;   // +0x55 [ldrb,strb]
    u8 unk_56[0x2];
    f32 m_58;   // +0x58 [vstr]
    void* m_5c;   // +0x5c [ldr]
    union {
        u8 unk_60[0x8];
        struct {
            u32 m_60;
            u32 m_64;
        };
        nw::lyt::Vec2 m_size;
    };
    u32 m_68;   // +0x68 [ldr]
    u32 m_6c;   // +0x6c [ldr]
    f32 m_70;  // fieldinfer: +0x70, 1 fn (asm)
    s8 m_74;  // fieldinfer: +0x74, 2 fn (asm)
    u8 m_75;   // +0x75 [ldrb,strb]
    u8 unk_76[0x2];
};

#endif

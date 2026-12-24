#ifndef UNK_DLLFIELD_VTABLE_0010AC74_H
#define UNK_DLLFIELD_VTABLE_0010AC74_H

#include "types.h"
#include "main/Vec2.h"

struct Unk_DllField_000B9614_Field;
struct Unk_DllField_000B9614_Camera;

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_DllField_vtable_0010AC74 {
    virtual ~Unk_DllField_vtable_0010AC74();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);

    u32 m_4;   // +0x4 [ldr]
    u32 m_8;   // +0x8 [ldr]
    u32 m_c;   // +0xc [ldr]
    u8 unk_10[0x8];
    Unk_DllField_000B9614_Field *m_18;  // fieldinfer: +0x18, 2 fn (asm)
    void* m_1c;   // +0x1c [ldr]
    void* m_20;   // +0x20 [ldr]
    void* m_24;   // +0x24 [ldr]
    void* m_28;   // +0x28 [ldr]
    union {
        u8 unk_2c[0xc];
        u32 m_2c;   // +0x2c [ldr]
    };
    u32 m_38;   // +0x38 [str]
    u8 unk_3c[0x4];
    Unk_DllField_000B9614_Camera *m_40;   // +0x40 [ldr]
    u8 unk_44[0xc];
    u32 m_50;   // +0x50 [str]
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

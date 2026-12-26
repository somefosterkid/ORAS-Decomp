// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107440_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107440_H

#include "types.h"
#include "main/Unk_0014D580.h"
#include "Vec3.h"
#include "iface/Unk_iface_app_tool_ButtonManager_IButtonCallback.h"
struct Unk_DllField_vtable_00107440_8;
struct Unk_InputDeviceSet;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00107440_Poly {
    virtual ~Unk_DllField_vtable_00107440_Poly();  // slots 0,1 (D1,D0)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 vf13();
};

// module DllField; vtable of 7 slots
// RTTI: ...::System
//   base ...::IButtonCallback at +0x0
class Unk_DllField_vtable_00107440 : public Unk_iface_app_tool_ButtonManager_IButtonCallback {
public:
    // g6t4460: the constructor (0x20CC4) takes its floats on the stack, so it is __softfp
    //softfp-evidence: the game code at 0x00020CC4 loads both floats from the stack (vldr s1, [sp, #0x10]; vldr s0, [sp, #0x1c])
    __softfp Unk_DllField_vtable_00107440(Unk_DllField_vtable_00107440_Poly *a, Unk_DllField_vtable_00107440_8 *b, void *c, f32 d, u32 e, const Vec3 &pos, f32 f);
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllField_vtable_00107440();  // slots 5,6 (D1,D0)
    Unk_DllField_vtable_00107440_Poly *m_4;  // +0x4, 2 fn, slots called 0x34
    Unk_DllField_vtable_00107440_8 *m_8;  // +0x8, 2 fn
    void *m_c;  // +0xc, 1 fn
    f32 m_10;  // +0x10, 2 fn
    Unk_InputDeviceSet *m_14;  // +0x14, 1 fn
    Vec3 m_18;  // +0x18
    f32 m_24;  // +0x24, 1 fn
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x3];
    Unk_DllField_vtable_00107440_Poly *m_2c;  // +0x2c, 1 fn, slots called 0x4
    u32 m_30;  // +0x30, 1 fn
    Unk_0014D580 *m_34;  // +0x34, 1 fn
    Unk_DllField_vtable_00107440_Poly *m_38;  // +0x38, 1 fn, slots called 0x4
    void * m_3c;  // +0x3c, 1 fn
    Unk_DllField_vtable_00107440_Poly *m_40;  // +0x40, 1 fn, slots called 0x4
    u16 m_44;  // +0x44, 1 fn
    u8 m_46;  // +0x46, 1 fn
    u8 unk_47[0x1];
    u16 m_48;  // +0x48, 1 fn
    u16 m_4a;  // +0x4a, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    void * m_50;  // +0x50, 1 fn
    Unk_DllField_vtable_00107440_Poly *m_54;  // +0x54, 1 fn, slots called 0x4
    Unk_DllField_vtable_00107440_Poly *m_58;  // +0x58, 1 fn, slots called 0x4
    u16 m_5c;  // +0x5c, 1 fn
    u16 m_5e;  // +0x5e, 1 fn
    u8 pad_60[0x2];
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif

#ifndef UNK_MAIN_VTABLE_005DB8C8_H
#define UNK_MAIN_VTABLE_005DB8C8_H

#include "types.h"
#include "nw_gfx_SceneObject.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

// RTTI: nw::gfx::BaseAnimEvaluator; slot 2 returns data_0062B064
extern "C" const nw::ut::RuntimeTypeInfo data_0062B064;

struct Unk_main_vtable_005DB8C8 {
    typedef f32 (*Callback)(void *arg, f32 frame, f32 end, f32 newFrame);

    virtual ~Unk_main_vtable_005DB8C8();   // slots 0 and 1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;   // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B064; }
    virtual void vf3(s32 a1);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
    virtual bool vf10();
    virtual bool vf11();
    virtual void vf12();

    void *m_4;   // +0x4 [ldr,str]  // fieldinfer: was u32, 1 fn (asm)
    u32 m_8;   // +0x8 [ldr,str]
    void* m_c;   // +0xc [ldr,str]
    void* m_10;   // +0x10 [ldr,str]
    void* m_14;   // +0x14 [ldr,str]
    u32 m_18;   // +0x18 [ldr,str]
    void* m_1c;   // +0x1c [ldr,str]
    void* m_20;   // +0x20 [ldr,str]
    u32 m_24;   // +0x24 [ldr,str]
    u32 m_28;   // +0x28 [ldr,str]
    u32 m_2c;   // +0x2c [ldr,str]
    u32 m_30;   // +0x30 [str]
    u32 m_34;   // +0x34 [str]
    f32 m_38;   // +0x38 [ldr,vf]
    f32 m_3c;   // +0x3c [str,vf]
    f32 m_40;   // +0x40 [vf]
    f32 m_44;   // +0x44 [vf]
    f32 m_48;   // +0x48, compared with m_38 (end frame)
    Callback m_4c;   // +0x4c, called by 0x0039F53C
    void *m_50;   // +0x50, the callback argument
    void* m_54;   // +0x54 [ldr,str]
    u8 m_58;   // +0x58 [strb]
    u8 m_59;   // +0x59 [strb]
    u8 m_5a;   // +0x5a [strb]
    u8 unk_5b[0x1];
    u32 m_5c;   // +0x5c [str]
    u32 m_60;   // +0x60 [str]
    u32 m_64;   // +0x64 [str]
    u32 m_68;   // +0x68 [str]
    u32 m_6c;   // +0x6c [str]
    u32 m_70;   // +0x70 [ldr,str]
    u8 unk_74[0x1c];  // typeinfer: highest offset the code touches
};

#endif

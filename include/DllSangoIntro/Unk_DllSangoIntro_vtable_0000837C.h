// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSANGOINTRO_VTABLE_0000837C_H
#define INCLUDE_UNK_DLLSANGOINTRO_VTABLE_0000837C_H

#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_00003F30.h"

struct Unk_DllSangoIntro_Anm;
struct Unk_DllSangoIntro_Win;
struct Unk_DllSangoIntro_Text;
struct Unk_main_Self_00457C34;
#include "iface/Unk_iface_zk_util_WaitFlowBase.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSangoIntro_vtable_0000837C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
};

// what the flow is made from; the constructor copies it to +0x8 .. +0x18
struct Unk_DllSangoIntro_FlowSetup {
    Unk_DllSangoIntro_vtable_0000837C_Poly *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    void *m_10;
};

// module DllSangoIntro; vtable of 17 slots
// RTTI: ...::IntroNavi
//   base zk_util::WaitFlowBase at +0x0
class Unk_DllSangoIntro_vtable_0000837C : public Unk_iface_zk_util_WaitFlowBase {
public:
    explicit Unk_DllSangoIntro_vtable_0000837C(const Unk_DllSangoIntro_FlowSetup &setup);  // ctor DllSangoIntro:000050F0
    virtual ~Unk_DllSangoIntro_vtable_0000837C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual s32 vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    Unk_DllSangoIntro_vtable_0000837C_Poly *m_8;  // +0x8, 1 fn, slots called 0x34
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    void * m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 2 fn
    void * m_2c;  // +0x2c, 2 fn
    Unk_DllSangoIntro_vtable_0000837C_Poly *m_30;  // +0x30, 2 fn, slots called 0x4,0x10
    Unk_DllSangoIntro_vtable_0000837C_Poly *m_34;  // +0x34, 2 fn, slots called 0x4
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u8 m_40;  // +0x40, 1 fn
    u8 unk_41[0x3];
    u32 m_44;  // +0x44, 3 fn
    Unk_DllSangoIntro_Anm *m_48;  // +0x48, 2 fn
    void * m_4c;  // +0x4c, 3 fn
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 2 fn
    u32 m_74;  // +0x74, 2 fn
    Unk_DllSangoIntro_Pane *m_78;  // +0x78, 1 fn
    u32 m_7c;  // +0x7c, 2 fn
    u32 m_80;  // +0x80, 2 fn
    u32 m_84;  // +0x84, 2 fn
    Unk_DllSangoIntro_vtable_0000837C_Poly *m_88;  // +0x88, 3 fn, slots called 0x4
    Unk_DllSangoIntro_Win *m_8c;  // +0x8c, 1 fn
    Unk_DllSangoIntro_vtable_0000837C_Poly *m_90;  // +0x90, 3 fn, slots called 0x4
    Unk_DllSangoIntro_vtable_0000837C_Poly *m_94;  // +0x94, 3 fn, slots called 0x4
    Unk_DllSangoIntro_Text *m_98;  // +0x98, 1 fn
    u8 m_9c;  // +0x9c, 1 fn
    u8 unk_9D[0x3];
    Unk_main_Self_00457C34 *m_a0;  // +0xa0, 3 fn
    u16 m_a4;  // +0xa4, 3 fn
};

// 32-bit layout: at least 0xa6 bytes (highest member seen); allocation sites disagree or are absent
#endif

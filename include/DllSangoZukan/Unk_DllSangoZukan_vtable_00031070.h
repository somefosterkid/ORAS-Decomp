// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00031070_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00031070_H

#include "types.h"
#include "Unk_ZukanScreenHost.h"
#include "Unk_ZukanLink.h"
#include "DllSangoZukan/Unk_DllSangoZukan_MotionSlots.h"

struct Unk_ZukanLink;
struct Unk_DllBattle_Obj8;
struct Unk_DllSangoZukan_vtable_00030FF8;

// (message id, pane id) rows of the three list panes
struct Unk_ZukanPaneIds {
    u32 m_msg;
    u32 m_pane;
};
extern "C" const Unk_ZukanPaneIds data_DllSangoZukan_0002C2C0[3];

// what the list screen's constructor takes
struct Unk_DllSangoZukan_vtable_00031070_Arg {
    Unk_main_Heap *m_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    Unk_ZukanLink *m_c;
    void *m_10[3];  // the panes
    u32 m_1c[3];
    Unk_DllBattle_Obj8 *m_28;
    Unk_DllSangoZukan_vtable_00031070_Arg() : m_0(0), m_4(0), m_8(0), m_c(0), m_28(0) {
        for (int i = 0; i < 3; i++) {
            m_10[i] = 0;
            m_1c[i] = 0;
        }
    }
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSangoZukan_vtable_00031070_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// zk_util::WaitFlowBase, as far as the constructor shows it: the state byte is cleared before the final vtable pointer
struct Unk_DllSangoZukan_vtable_00031070_State {
    Unk_DllSangoZukan_vtable_00031070_State() : m_4(0) {}
    virtual ~Unk_DllSangoZukan_vtable_00031070_State() {}
    u8 m_4;  // +0x4, 13 fn
    u8 unk_5[0x3];
};

// module DllSangoZukan; vtable of 17 slots
// RTTI: ...::ZukanReel
//   base zk_util::WaitFlowBase at +0x0
class Unk_DllSangoZukan_vtable_00031070 : public Unk_DllSangoZukan_vtable_00031070_State {
public:
    Unk_DllSangoZukan_vtable_00031070(const Unk_DllSangoZukan_vtable_00031070_Arg &arg);  // ctor DllSangoZukan:000275A4
    virtual ~Unk_DllSangoZukan_vtable_00031070();  // slots 0,1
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
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    void *m_8;  // +0x8, 2 fn  // fieldinfer: was u32, 3 fn (asm)
    Unk_main_Heap *m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 2 fn
    Unk_ZukanLink *m_14;  // +0x14
    Unk_DllBattle_Obj8 *m_18;  // +0x18
    Unk_DllSangoZukan_vtable_00030FF8 *m_1c;  // +0x1c: the queue 0x00011F4C counts
    void *m_20;  // +0x20, 2 fn
    u32 m_24;
    u32 m_28;  // +0x28, 1 fn
    f32 m_2c;  // +0x2c, 1 fn
    u8 m_30;  // +0x30, 1 fn
    u8 unk_31[0x3];
    u32 m_34;  // +0x34, 2 fn
    void *m_38;  // +0x38, 2 fn
    u32 m_3c;
    u32 m_40;  // +0x40, 1 fn
    f32 m_44;  // +0x44, 1 fn
    u8 m_48;  // +0x48, 1 fn
    u8 unk_49[0x3];
    u32 m_4c;  // +0x4c, 2 fn
    void *m_50;  // +0x50, 2 fn
    u32 m_54;
    u32 m_58;  // +0x58, 1 fn
    f32 m_5c;  // +0x5c, 1 fn
    u8 m_60;  // +0x60, 1 fn
    u8 unk_61[0x3];
    u32 m_64;  // +0x64, 2 fn
    Unk_DllSangoZukan_MotionSlot m_slots[6];  // +0x68
    f32 m_128;  // +0x128, 2 fn
    u32 m_12c;  // +0x12c, 1 fn
    f32 m_130;  // +0x130, 1 fn
    s16 m_134;  // +0x134, 2 fn
    u8 unk_136[0x2];
    u32 m_138;  // +0x138, 1 fn
    f32 m_13c;  // +0x13c, 1 fn
    u8 m_140;  // +0x140, classgrow: game access sites
    u8 unk_141[0x3];
    u32 m_144;  // +0x144, classgrow: game access sites
    u8 m_148;  // +0x148, classgrow: game access sites
    u8 unk_149[0x3];
    u32 m_14c;  // +0x14c, 1 fn
    u32 m_150;  // +0x150, classgrow: game access sites
    u32 m_154;  // +0x154, 2 fn
    Unk_DllSangoZukan_MotionEntry m_158[10];
    u16 m_180;  // +0x180, classgrow: game access sites
    u16 m_182;  // +0x182, classgrow: game access sites
    u8 m_184;  // +0x184, classgrow: game access sites
    u8 m_185;  // +0x185, classgrow: game access sites
    u8 unk_186[0x2];
    u32 m_188;  // +0x188, classgrow: game access sites
    u32 m_18c;  // +0x18c, classgrow: game access sites
    u32 m_190;  // +0x190, 1 fn
    u32 m_194;  // +0x194, 1 fn
    u32 m_198;  // +0x198, 1 fn
    f32 m_19c;  // +0x19c, 1 fn
    u32 m_1a0;  // +0x1a0, 1 fn
    bool m_1a4;  // +0x1a4, 1 fn
};

// 32-bit layout: at least 0x1a5 bytes (highest member seen); allocation sites disagree or are absent
#endif

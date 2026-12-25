// btl::app::ActionSelect (RTTI): btl::app::IActionSelect (an AppBase) at +0x0, btl::app::BallIcon at +0x100.
// Fields from its constructor (DllBattle:00095B88).
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5B10_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5B10_H

#include "types.h"
#include "iface/Unk_iface_btl_app_IActionSelect.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EAC.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "Unk_Tiny65.h"

// 20-byte rows of the category table at data_DllBattle_000D8E6C
struct Unk_DllBattle_CategoryRow20 {
    u32 m_0;
    u8 unk_4[4];
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u8 m_c;
    u8 unk_d[3];
    u32 m_10;
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5B10_Poly {
    virtual ~Unk_DllBattle_vtable_000E5B10_Poly();  // slots 0,1
};

// the position the constructor hands to its base, built from the two coordinates
inline Unk_DllBattle_ScreenPos Unk_DllBattle_MakePos(f32 x, f32 y)
{
    Unk_DllBattle_ScreenPos p;
    p.m_x = x;
    p.m_y = y;
    return p;
}

// module DllBattle; vtable of 9 slots
class Unk_DllBattle_vtable_000E5B10 : public Unk_iface_btl_app_IActionSelect, public Unk_DllBattle_vtable_000E5EAC {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_DllBattle_vtable_000E5B10(Unk_main_Heap *heap0, Unk_main_Heap *heap1, f32 x, f32 y, f32 value,
                                           u32 arg);
    virtual ~Unk_DllBattle_vtable_000E5B10();
    void Terminate();  // inlined into the destructor  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u8 a1);  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8();  // slot 8
    void *m_108;
    u32 m_10c;
    Unk_0014D580 *m_110;  // +0x110
    u32 m_114;
    Unk_main_Sheet0034CE9C *m_118;  // +0x118
    Unk_Tiny65_E *m_11c;  // +0x11c
    u8 m_120;
    u8 m_121;
    u8 m_122;
    u8 m_123;
    u8 m_124;
    s32 m_128;  // +0x128, passed in r0 to main 0x00371E90 (DllBattle:000952C8)
};

#endif

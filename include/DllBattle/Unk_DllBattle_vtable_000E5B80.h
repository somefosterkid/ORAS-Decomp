// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5B80_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5B80_H

#include "types.h"
#include "Unk_Tiny65.h"
#include "main/Unk_0014D580.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "DllBattle/BattleAppParts.h"
#include "DllBattle/Sheet0034CE9C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5B80_Poly {
    virtual ~Unk_DllBattle_vtable_000E5B80_Poly();  // slots 0,1 (D1,D0)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5(u32 a1);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
};

// 16 bytes slot 6 of CommandSelect copies into +0xd4: a 12-byte head (ldm/stm) and one word
struct Unk_DllBattle_CommandSelectHead {
    u32 m_0;
    u32 m_4;
    union {
        u32 m_8word;  // +8, cleared as one word by the constructor
        u8 m_8[4];    // per-button flags read at +1..+3
    };
};
struct Unk_DllBattle_CommandSelectData {
    Unk_DllBattle_CommandSelectHead m_0;
    u32 m_c;
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::CommandSelect
//   base ...::ICommandSelect at +0x0
class Unk_DllBattle_vtable_000E5B80 : public Unk_DllBattle_vtable_000E5E8C {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_DllBattle_vtable_000E5B80(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos);
    virtual ~Unk_DllBattle_vtable_000E5B80();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u8 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 unk_CC[0x4];
    Unk_DllBattle_vtable_000E5B80_Poly *m_d0;  // +0xd0, 1 fn, slots called 0x4
    Unk_DllBattle_CommandSelectData m_d4;  // +0xd4, copied as a whole in slot 6
    u8 m_e4;  // +0xe4, 2 fn
    u8 unk_E5[0x3];
    Unk_0014D580 *m_e8;  // +0xe8, 5 fn
    u32 m_ec;  // +0xec, 1 fn
    Unk_main_Sheet0034CE9C *m_f0;  // +0xf0, 3 fn, slots called 0x4
    Unk_Tiny65_E *m_f4;  // +0xf4, 3 fn
    Unk_main_Obj0041A21C *m_f8;  // +0xf8, 2 fn, slots called 0x4,0x14
    u8 m_fc;  // +0xfc, 1 fn
    u8 m_fd;  // +0xfd, 1 fn
    u8 m_fe;  // +0xfe, 2 fn
};

// 32-bit layout: at least 0xff bytes (highest member seen); allocation sites disagree or are absent
#endif

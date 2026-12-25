// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTENTRANCEIN_VTABLE_00002818_H
#define INCLUDE_UNK_DLLFIELDEVENTENTRANCEIN_VTABLE_00002818_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "DllField/Unk_DllField_this_00032F8C.h"


// module DllFieldEventEntranceIn; vtable of 8 slots
// RTTI: (long name, see classgraph.json)
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventEntranceIn_vtable_00002818 : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllFieldEventEntranceIn_vtable_00002818(void* heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_DllFieldEventEntranceIn_vtable_00002818() {}  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u32 m_18;  // +0x18, 1 fn
    Unk_DllField_Sys_00032F8C *m_1c;  // +0x1c, field system
    u8 unk_20[0x1];
    u8 m_21;  // +0x21, 1 fn
    u8 m_22;  // +0x22, 1 fn
    u8 m_23;  // +0x23, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    s16 m_3c;  // +0x3c, 1 fn
    s8 m_3e;  // +0x3e, 1 fn
    u8 unk_3F[0x1];
    u8 m_40;  // +0x40, 1 fn
    // the event is 0x64 bytes itself (factory 00000470 allocates it); no method of the derived classes reads these yet
    u8 m_41;  // +0x41, used by the derived events
    u8 unk_42[0x2];
    f32 m_44;  // +0x44
    u8 unk_48[0x4];
    f32 m_4c;  // +0x4c
    u8 unk_50[0x4];
    u32 m_54;  // +0x54
    Unk_DllField_Cell_00033430 m_58;  // +0x58
    Unk_DllField_Cell_00033430 m_5c;  // +0x5c
    u8 m_60;  // +0x60
    u8 m_61;  // +0x61, facing kept over the spin (DllFieldEventEntranceIn:0x00000F10)
    u8 unk_62[0x2];
};

// 32-bit layout: 0x64 bytes (factory 00000470)
#endif

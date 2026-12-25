// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF63C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF63C_H

#include "types.h"
#include "iface/Unk_iface_xy_system_event_SystemEventListener.h"
#include "main/Unk_main_CalendarTime.h"


struct Unk_main_PlayData_Player;
struct Unk_main_struct_0045EE40;

// module code.bin; vtable of 10 slots
// RTTI: ...::PlayData
//   base ...::SystemEventListener at +0x0
class Unk_main_vtable_005DF63C : public Unk_iface_xy_system_event_SystemEventListener {
public:
    Unk_main_vtable_005DF63C(u32 a1);  // ctor code.bin:001136C8
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual ~Unk_main_vtable_005DF63C();  // slots 8,9
    Unk_main_PlayData_Player *m_4;  // +0x4, first constructor argument
    Unk_main_struct_0045EE40 *m_8;  // +0x8, second constructor argument
    u32 m_c;  // +0xc, 1 fn
    u8 m_10;  // +0x10, 1 fn
    bool m_11;  // +0x11
    u8 unk_12[0x1];
    u8 m_13;  // fieldinfer: +0x13, 1 fn (asm)
    u16 m_14;  // +0x14, 2 fn
    u8 unk_16[0x2];
    u32 m_18;  // fieldinfer: +0x18, 2 fn (asm)
    u32 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u32 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u32 m_28;  // +0x28, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 unk_2D[0x3];
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x4];
    Unk_main_CalendarTime m_38;  // +0x38, time of the last update (slot 0 stores the current time)
    s32 m_40;  // +0x40, step counter: reset at 5, set to 4 while a member is infected
    u32 m_44;  // fieldinfer: +0x44, 1 fn (asm)
    u32 m_48;  // fieldinfer: +0x48, 1 fn (asm)
    u32 m_4c;  // +0x4c, 1 fn
    u8 unk_50[0x58];
    u32 m_a8;  // +0xa8, 1 fn
    u8 unk_AC[0xc];
    u32 m_b8;  // fieldinfer: +0xb8, 1 fn (asm)
    u32 m_bc;  // fieldinfer: +0xbc, 1 fn (asm)
    u8 unk_C0[0x8];
    u32 m_c8;  // +0xc8, 1 fn
    u32 m_cc;  // +0xcc, 1 fn
    u8 unk_D0[0x28];
    u32 m_f8;  // +0xf8, 1 fn
    u32 m_fc;  // +0xfc, 1 fn
    u8 unk_100[0x34];
    u32 m_134;  // +0x134, 1 fn
    u32 m_138;  // +0x138, 1 fn
    u32 m_13c;  // +0x13c, 1 fn
};

// 32-bit layout: at least 0x140 bytes (highest member seen); allocation size 0x50 is smaller than the members seen
#endif

#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A878_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A878_H

#include "types.h"
#include "DllField/Unk_DllField_PMN_Base.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "iface/Unk_iface_print_MsgCallback.h"

class Unk_main_vtable_005DE3BC;
struct Unk_DllField_Rand_00002B00;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010A878_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2);
    virtual s32 vf5();  // +0x14: the print state, 4 = finished (loop in DllField:0x000AC294)
};

// the save block the menu hands over at +0x24 (save data +0x27ED8)
struct Unk_DllField_vtable_0010A878_24 {
    u8 unk_0[0x63ba];
    s8 m_63ba;  // 1 = the search is available (0x00073EE0, 0x000A8EFC, 0x000AC294)
};

// module DllField; vtable of 13 slots, created by DllField:0x000B06B4 (0x114 bytes)
// RTTI: field::subscreen::pmn::PMN_TvNavi
//   base PMN_Base at +0x0, PMN_UiListener at +0x8 (vtable DllField:0010A89C, 1 slot),
//   print::MsgCallback at +0xc (vtable DllField:0010A8A8, 1 slot)
class Unk_DllField_vtable_0010A878 : public Unk_DllField_PMN_Base, public Unk_DllField_PMN_UiListener,
                                     public Unk_iface_print_MsgCallback {
public:
    virtual void vf0(u32 a1);  // slot 0
    virtual void vf12(u32 a1);  // slot 12
    Unk_DllField_vtable_0010A998 *m_10;  // +0x10, the menu (FM_Pmn) that owns this navi
    Unk_DllField_vtable_0010A9DC *m_14;  // +0x14, the owner's PMN_Ui member (+0x148)
    s8 m_18;  // +0x18, owner's m_144
    void *m_1c;  // +0x1c, save data +0x3418 (0x00004E40, 0x00004E48)
    void *m_20;  // +0x20, save data +0x129A0
    Unk_DllField_vtable_0010A878_24 *m_24;  // +0x24, save data +0x27ED8
    void *m_28;  // +0x28, save data +0xEB0
    void *m_2c;  // +0x2c, save data +0x1BEB4
    void *m_30;  // +0x30, game data +0x1F0
    void *m_34;  // +0x34, owner's m_114
    void *m_38;  // +0x38, owner's m_f4, 3rd argument of the button constructor (0x000A94D8)
    Unk_DllField_vtable_0010A878_Poly *m_3c;  // +0x3c, the three buttons (made by 0x000A94D8, 0x30 bytes)
    u32 m_40;  // +0x40, print result: 0 = finished, 1 = cancelled, 3 = running (0x000A82B4)
    u16 m_44;  // +0x44, main state 0..3 (0x000AC294)
    u16 m_46;  // +0x46, step inside the state
    Unk_DllField_vtable_0010A878_Poly *m_48;  // +0x48, message data (text by number, 0x000A7E7C)
    void *m_4c;  // +0x4c, 2 fn
    u8 unk_50[4];
    Unk_DllField_vtable_0010A878_Poly *m_54;  // +0x54, the running print
    Unk_main_vtable_005DE3BC *m_58;  // +0x58, text buffer (0x000A82B4)
    Unk_main_vtable_005DE3BC *m_5c;  // +0x5c, text buffer
    u8 m_60;  // +0x60, 1 fn
    void *m_64;  // +0x64, 2 fn
    Unk_DllField_Rand_00002B00 *m_68;  // +0x68, takes a number (0x00002B08) and gives a value back (0x00002B10), both in 0x000AA880
    s32 m_6c[32];  // +0x6c, message numbers to print, -1 = none (reset in 0x000A7E7C, filled by 0x000A97A8, 0x000AA880)
    u16 m_ec;  // +0xec, position in m_6c
    u16 m_ee;  // +0xee, 1 fn
    u8 unk_f0[8];
    Unk_DllField_vtable_0010A878_Poly *m_f8;  // +0xf8, asked and stopped at the start of 0x000AC294
    u8 m_fc;  // +0xfc, 1 fn
    u8 m_fd;  // +0xfd, 1 = opened with the search
    u8 m_fe;  // +0xfe, 1 fn
    u8 m_ff;  // +0xff, button 2 is held back (0x00073EE0)
    Unk_main_vtable_005DE3BC *m_100;  // +0x100, text buffer to expand into, 0: the owner's m_d4 (0x000AA880)
    void *m_104;  // +0x104, 3 fn
    Unk_DllField_TvNaviListener *m_108;  // +0x108, the owner's TvNaviListener base (owner + 0xe4)
    void *m_10c;  // +0x10c, owner's m_ec (0x00001580)
    u8 m_110;  // +0x110, a print is running
};

void f_DllField_0007444C(void *self);

#endif

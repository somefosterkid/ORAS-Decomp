// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DF70_H
#define INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DF70_H

#include "types.h"
#include "Vec3.h"

class Unk_main_vtable_005DDF40;
class Unk_main_vtable_005DDA9C;
struct Unk_main_vtable_005DDFBC;
struct Unk_DllSkyTrip_vtable_0000DFA0_B0;
struct Unk_DllSkyTrip_vtable_0000DFA0_Poly;
extern Vec3 data_DllSkyTrip_000000F0;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSkyTrip_vtable_0000DF70_Poly {
    virtual ~Unk_DllSkyTrip_vtable_0000DF70_Poly();
};

// module DllSkyTrip; vtable of 2 slots
class Unk_DllSkyTrip_vtable_0000DF70 {
public:
    // the member vectors are built by their own (out-of-line) constructor, in member order
    Unk_DllSkyTrip_vtable_0000DF70() : m_4(0), m_5(0), m_8(0.0f, 0.0f, 0.0f), m_14(0), m_28(0), m_2c(0),
        m_34(0.0f, 1.0f, 0.0f), m_40(data_DllSkyTrip_000000F0), m_4c(0.0f, 0.0f, 0.0f) {}
    typedef void (Unk_DllSkyTrip_vtable_0000DF70::*Func)();

    virtual ~Unk_DllSkyTrip_vtable_0000DF70();  // slots 0 (D1) and 1 (D0)

    u8 m_4;  // +0x4
    u8 m_5;  // +0x5
    u8 unk_6[0x2];
    Vec3Init m_8;  // +0x8
    Unk_DllSkyTrip_vtable_0000DF70_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    Unk_main_vtable_005DDA9C *m_18;  // +0x18, the model holder
    Unk_main_vtable_005DDFBC *m_1c[3];  // +0x1C
    Unk_DllSkyTrip_vtable_0000DFA0_Poly *m_28;  // +0x28, 2 fn: the view it is bound to
    Unk_DllSkyTrip_vtable_0000DFA0_B0 *m_2c;  // +0x2c, the flyer
    Unk_DllSkyTrip_vtable_0000DFA0_Poly *m_30;  // +0x30
    Vec3Init m_34;  // +0x34
    Vec3 m_40;  // +0x40
    Vec3Init m_4c;  // +0x4c
    u8 unk_58[0x28];
};

// 32-bit layout: at least 0x30 bytes (highest member seen); allocation sites disagree or are absent
#endif

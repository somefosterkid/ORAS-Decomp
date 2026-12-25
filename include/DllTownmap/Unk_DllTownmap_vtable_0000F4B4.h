#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F4B4_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F4B4_H

#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F12C.h"

// Unk_DllTownmap_vtable_0000F4B4 (module DllTownmap, as-rev2 vtable): generated from the code of its 14 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllTownmap_vtable_0000F4B4: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllField_vtable_00107604;  // classgrow: pointee of a member
struct Unk_DllTownmap_Context;

// how the town map view is set up; copied whole into the view (+0xf0)
struct Unk_DllTownmap_MapOptions {
    u8 m_0;
    u8 m_1;  // places can be selected
    u8 m_2;  // zoom speed, 0 or 1
};

// what UIView's layout setup (code.bin 0x0033E014) takes
struct Unk_DllTownmap_MapLayout {
    u32 m_0;
    u8 m_4;
    u8 m_5;
};

struct Unk_Table3C;
struct Unk_DllTownmap_vtable_0000F4B4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

class Unk_DllTownmap_vtable_0000F4B4 : public Unk_main_vtable_005DCCE8, public Unk_DllTownmap_vtable_0000F12C {
public:
    // DllTownmap:0x0000A770 (layout built from the shared resource) and 0x0000A914 (layout data given)
    Unk_DllTownmap_vtable_0000F4B4(Unk_DllTownmap_Context *ctx, u32 input, void *res, void *places,
                                   const Unk_DllTownmap_MapOptions *options);
    Unk_DllTownmap_vtable_0000F4B4(Unk_DllTownmap_Context *ctx, u32 input, u32 layout, void *places,
                                   const Unk_DllTownmap_MapOptions *options);
    virtual void vf0();  // slot 0, DllTownmap:0033BBFC
    virtual void vf1();  // slot 1, DllTownmap:0033BC34
    virtual void vf2();  // slot 2, DllTownmap:00000A68
    virtual void vf3();  // slot 3, DllTownmap:0033BC98
    virtual void vf4();  // slot 4, DllTownmap:0033BC6C
    virtual ~Unk_DllTownmap_vtable_0000F4B4();  // slots 5,6 (D1,D0), DllTownmap:0000AAD8
    virtual bool vf7();  // slot 7, DllTownmap:004C4ADC
    virtual void vf8();  // slot 8, DllTownmap:0000A594
    virtual void vf9();  // slot 9, DllTownmap:0000A55C
    virtual void vf10();  // slot 10, DllTownmap:00000A64
    virtual void vf11(u32 a1, u32 a2);  // slot 11, DllTownmap:0033D5F0
    virtual void vf12(u32 a1);  // slot 12, DllTownmap:00009ACC; parameters: lower bound from its code
    virtual void vf13(u32 a1);  // slot 13, DllTownmap:00009BE4; parameters: lower bound from its code
    Unk_DllTownmap_Context *m_78;
    Unk_Table3C *m_7c;  // the list of places
    Unk_DllField_vtable_00107604 *m_80;  // +0x80, classgrow: game access sites
    Vec3Init m_84;  // the map picture's position
    Vec3Init m_90;
    Vec3Init m_9c;  // the cursor's position
    Vec3Init m_a8;  // how far the map is scrolled
    f32 m_b4;  // zoom
    f32 m_b8;  // zoom to reach
    u8 m_bc;  // the scroll position is kept
    u8 m_bd;  // the cursor is on a place
    u8 m_be;  // a touch began outside the map
    s32 m_c0;
    Vec3 m_c4;
    Vec3 m_d0;
    Vec3 m_dc;
    Unk_DllTownmap_vtable_0000F4B4_Poly *m_e8;  // +0xe8, 1 fn, slots called: 0x4,0x8
    s32 m_ec;  // +0xec spot under the cursor, -1 = none
    Unk_DllTownmap_MapOptions m_f0;
    Unk_DllTownmap_MapLayout m_f4;
    u8 m_fc;  // a zoom is running
};

// 32-bit build: 0x100 bytes (allocated by DllTownmap:0x000024E0).
#endif

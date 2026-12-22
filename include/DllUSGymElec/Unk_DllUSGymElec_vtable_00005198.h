#ifndef INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005198_H
#define INCLUDE_UNK_DLLUSGYMELEC_VTABLE_00005198_H

#include "types.h"
#include "Unk_main_vtable_005DDC24.h"
#include "game/Unk_GameData3F0E34.h"

// a part of the gym that can be shown or hidden (only vtable slot 18 is seen)
struct Unk_DllUSGymElec_Part {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void SetVisible(bool visible);  // slot 18
};

struct Unk_DllUSGymElec_Parts {
    Unk_DllUSGymElec_Part *m_part[40];
};

struct Unk_DllUSGymElec_CtxData {
    u8 m_0[0x1c];
    Unk_GameDataRef3F0E34 *m_1c;
};

struct Unk_DllUSGymElec_Ctx {
    u8 m_0[0x24];
    void *m_24;  // +0x24, passed to the content loader
    u8 m_28[4];
    void *m_2c;  // +0x2c, passed to the content loader
    u8 m_30[0x30];
    Unk_DllUSGymElec_CtxData *m_60;
};

class Unk_DllUSGymElec_vtable_00005198;

// Unk_DllUSGymElec_vtable_00005198 (module DllUSGymElec, as-rev2 vtable): generated from the code of its 14 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllUSGymElec_vtable_00005198: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllUSGymElec_vtable_00005198_Poly {
    virtual void vf0();
    virtual void vf1();
};

class Unk_DllUSGymElec_vtable_00005198 {
public:
    Unk_DllUSGymElec_vtable_00005198();  // constructor, DllUSGymElec:00003EC4
    virtual ~Unk_DllUSGymElec_vtable_00005198();  // slots 0,1 (D1,D0), DllUSGymElec:0000402C
    virtual void vf2();  // slot 2, DllUSGymElec:00003DCC
    virtual void vf3();  // slot 3, DllUSGymElec:00000CCC
    virtual void vf4();  // slot 4, DllUSGymElec:00000660
    virtual void vf5();  // slot 5, DllUSGymElec:0000065C
    virtual void vf6();  // slot 6, DllUSGymElec:000002C8
    virtual void vf7();  // slot 7, DllUSGymElec:000002E8
    virtual void vf8();  // slot 8, DllUSGymElec:00000C18
    virtual void vf9();  // slot 9, DllUSGymElec:000002E0
    virtual void vf10();  // slot 10, DllUSGymElec:000002EC
    virtual void vf11();  // slot 11, DllUSGymElec:000002D0
    virtual void vf12();  // slot 12, DllUSGymElec:000002D8
    virtual void vf13();  // slot 13, DllUSGymElec:000002CC
    void *m_4;  // +0x4, 2 fn
    Unk_DllUSGymElec_Ctx *m_8;  // +0x8, the field context the module was started with
    u32 m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 1 fn
    Unk_DllUSGymElec_Parts m_18;  // +0x18..0xb8: the 40 switchable parts of the gym (indexed by the game in a loop)
    // +0xb8..0x208: four H3dContent arrays, the destructor destroys them last-first (g6t958)
    Unk_main_vtable_005DDC24 m_b8[3];
    Unk_main_vtable_005DDC24 m_10c[3];
    Unk_main_vtable_005DDC24 m_160[3];
    Unk_main_vtable_005DDC24 m_1b4[3];
};

// shows or hides one part; the game tests the address of the parts block before it reads the pointer
static inline void Unk_DllUSGymElec_SetVisible(Unk_DllUSGymElec_vtable_00005198 *gym, s32 index, bool visible) {
    if (&gym->m_18 != 0 && gym->m_18.m_part[index] != 0) {
        bool on = visible;  // the copy makes the game load the argument before it tests the pointer
        gym->m_18.m_part[index]->SetVisible(on);
    }
}

// 32-bit build: the object is at least 0x18 bytes (highest member seen).
#endif

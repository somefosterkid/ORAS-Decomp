// Objects and argument records of the sky trip process start (DllSkyTrip 0x8D48). Offsets are the game's,
// names are guesses.
#ifndef INCLUDE_UNK_DLLSKYTRIP_PROCSTART_H
#define INCLUDE_UNK_DLLSKYTRIP_PROCSTART_H

#include "types.h"
#include "Vec3.h"

class Unk_main_Heap;
class Unk_main_vtable_005E1930;
class Unk_main_vtable_005DDA9C;
struct Unk_main_vtable_005DDFBC;
struct Unk_DllSkyTrip_vtable_0000DFA0_B0;

// a vector built from its three coordinates
struct Unk_DllSkyTrip_Vec3 : public Vec3 {
    Unk_DllSkyTrip_Vec3(f32 x_, f32 y_, f32 z_) {
        x = x_;
        y = y_;
        z = z_;
    }
};

// element types of the two resource tables; only their sizes are known
struct Unk_DllSkyTrip_Res4C {
    u8 pad_0[0x4c];
};
struct Unk_DllSkyTrip_Res40 {
    u8 pad_0[0x40];
};

// what MainProc::m_a0 points to
struct Unk_DllSkyTrip_ResTables {
    Unk_DllSkyTrip_Res4C *m_0;
    u32 m_4[2];
    Unk_DllSkyTrip_Res40 *m_c;

    Unk_DllSkyTrip_Res4C *Get4C(int i) const { return &m_0[i]; }
    Unk_DllSkyTrip_Res40 *Get40(int i) const { return &m_c[i]; }
};

// argument of sub_DllSkyTrip_00001C30
struct Unk_DllSkyTrip_Arg1C30 {
    Unk_DllSkyTrip_Res4C *m_0;
    Unk_DllSkyTrip_Res4C *m_4;
    Unk_DllSkyTrip_Res4C *m_8;
};

// argument of sub_DllSkyTrip_000012C4: a table of resources, preset from the module's read only data
struct Unk_DllSkyTrip_Arg12C4 {
    const void *m_0[33];
};

// argument of sub_DllSkyTrip_00003980
struct Unk_DllSkyTrip_Arg3980 {
    Unk_DllSkyTrip_Res4C *m_0[2];
    Unk_DllSkyTrip_Res4C *m_8[15];
    Unk_DllSkyTrip_Res4C *m_44[15];
    Unk_DllSkyTrip_Res4C *m_80[6];
    Unk_DllSkyTrip_Res40 *m_98;
};

// last argument of the setup slot of the model holder
struct Unk_DllSkyTrip_SetupOpt {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// MainProc::m_ac, 0x3c bytes
struct Unk_DllSkyTrip_Work3C {
    void *m_0;
    u32 m_4;
    u32 m_8[8];
    u32 m_28[5];

    void Init(void *p) {
        m_0 = p;
        m_4 = 0;
        for (int i = 0; i < 8; i++) {
            m_8[i] = 0;
        }
    }
};

// MainProc::m_160, 0xcc bytes
struct Unk_DllSkyTrip_WorkCC {
    u32 m_0;
    u32 m_4[33];
    u32 m_88[7];
    u32 m_a4;
    u32 m_a8[9];

    void Init() {
        m_0 = 0;
        for (int i = 0; i < 7; i++) {
            m_88[i] = 0;
        }
        for (int j = 0; j < 9; j++) {
            m_a8[j] = 0;
        }
    }
};

// MainProc::m_b4
struct Unk_DllSkyTrip_Scene {
    u32 m_0[5];
    u32 m_14;
    Unk_main_vtable_005DDA9C *m_18;
    Unk_main_vtable_005DDFBC *m_1c[3];
    void *m_28;
    Unk_DllSkyTrip_vtable_0000DFA0_B0 *m_2c;
    void *m_30;
};

// MainProc::m_20: the entry of the trip
struct Unk_DllSkyTrip_Entry {
    u16 m_0;
    u8 m_2;
    u32 m_4;
    Vec3 m_8;
    Vec3 m_14;
    s32 m_20;
};

#endif

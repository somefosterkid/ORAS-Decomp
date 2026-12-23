#ifndef INCLUDE_MAIN_UNK_MAIN_003C00E0_H
#define INCLUDE_MAIN_UNK_MAIN_003C00E0_H

#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_003AEB00.h"

// Per-record joint update of a model (sub_main_003C00E0). Names are guesses.
struct Unk_Node3C00 {
    u8 m_00[0x30];
    Unk_Mtx34 m_30; // world matrix
    u8 m_60[0x4C];
    Vec3 *m_AC;       // the node's own translation buffer
    const Vec3 *m_B0; // translation in use
    u8 m_B4[0x11];
    u8 m_C5;
    u8 m_C6;
};

struct Unk_Joint3C00 {
    Vec3 m_00;        // last position
    const Vec3 *m_0C;
    Unk_Node3C00 *m_10;
    u8 m_14[0x4];
    Unk_Node3C00 *m_18;
    u8 m_1C[0x18];
    Vec3 m_34; // direction
    Unk_Node3C00 *m_40;
    Unk_Node3C00 *m_44;
    u8 m_48[0x4];
    f32 m_4C; // blend time
    u8 m_50[0x4];
    Unk_SinCosPair m_54;
    u8 m_5C;
    u8 m_5D;
    u8 m_5E[0x2];
};

class Unk_Updater3C00 {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20(void *data, u8 kind, s32 flag);

    u8 m_04[0x1C];
    f32 m_20; // time step
    u8 m_24[0x20];
    Unk_Joint3C00 *m_44;
    u8 m_48;
    u8 m_49; // record count
};

extern "C" void sub_main_003A843C(Unk_Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A84C4(f32 (*m)[4]);
extern "C" void sub_main_003A868C(Unk_Mtx34 *m);

#endif

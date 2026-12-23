#ifndef INCLUDE_MAIN_UNK_MAIN_003AEB00_H
#define INCLUDE_MAIN_UNK_MAIN_003AEB00_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_Obj17C.h"
#include "Unk_SinCosPair.h"

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);

// World-matrix update of a node array (sub_main_003AEB00). The nodes have a runtime stride. Names are guesses.
struct Unk_WorldNode3AE {
    u8 m_00[0x30];
    Unk_Mtx34 m_30; // world matrix
    u8 m_60[0x34];
    Vec3 m_94; // rotation
    Vec3 m_A0; // scale
    u8 m_AC[0x4];
    const Vec3 *m_B0; // translation
    const Unk_WorldNode3AE *m_B4; // parent
    u8 m_B8[0xF];
    u8 m_C7;
};

struct Unk_WorldUpdater3AE {
    u8 m_00[0x4C];
    u16 m_4C; // node stride
    u8 m_4E[2];
    u8 m_50;
};

extern "C" const Unk_Mtx34 *sub_main_0017A428();
extern "C" void sub_main_004CFFF4(const Unk_Mtx34 *m, Vec3 *out, const Vec3 *v);
extern "C" void sub_main_003A8C88(Unk_Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A8C24(Unk_Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A8BC0(Unk_Mtx34 *m, Unk_SinCosPair r);

#endif

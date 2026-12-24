#ifndef INCLUDE_MAIN_UNK_WORLDMTX_00543614_H
#define INCLUDE_MAIN_UNK_WORLDMTX_00543614_H

#include "MathTypes.h"

// One joint of a skeleton (0x40 bytes): flags, local scale, local matrix (the layout of
// nw::mdl::CalculatedTransform; the class name here is a guess).
struct Unk_JointTransform {
    u32 m_00;       // flags
    Vec3 m_04;      // scale
    Mtx34 m_10;     // local matrix
};

// Builds the world matrices of a skeleton from the joints' local transforms.
struct Unk_WorldMtxUpdater {
    void CalcStandard(const Mtx34 *root);       // rule 0
    void CalcMaya(const Mtx34 *root);           // rule 1
    void CalcSoftimage(const Mtx34 *root);      // rule 2

    u8 m_00;
    u8 m_01;                    // scaling rule: 0, 1, 2
    const u16 *m_04;            // parent index per joint; >= m_08 for a root
    s32 m_08;                   // joint count
    Unk_JointTransform *m_0C;
    u32 m_10;
    Mtx34 *m_14;                // world matrices
    u32 m_18;
    Vec3 *m_1C;                 // accumulated scales (rule 2)
};

#endif

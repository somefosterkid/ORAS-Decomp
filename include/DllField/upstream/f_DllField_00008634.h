#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00008634_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00008634_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00008634.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_SelectProc;
typedef u32 (Unk_SelectProc::*Unk_SelectStep)(void* a1);

struct Unk_DllField_StepHolder { Unk_SelectStep m_step; };
struct Unk_SelectProc {
    u8 unk_0[0x24];
    Unk_SelectStep m_step;
};

#endif

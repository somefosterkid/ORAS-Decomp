#ifndef DLLKAWAIGARI_APPROXTABLE_H
#define DLLKAWAIGARI_APPROXTABLE_H

#include "types.h"

// One row of a piecewise polynomial approximation table (names are guesses).
struct ApproxEntry {
    u32 m_c0;
    u32 m_c1;
    u16 m_c2;
    u16 m_c3;
};

// the tables, indexed by the top five bits of the argument minus 8
extern "C" const ApproxEntry data_DllKawaigari_00044020[];
extern "C" const ApproxEntry data_DllKawaigari_000DA000[];
extern "C" const ApproxEntry data_DllKawaigari_00044200[];
extern "C" const ApproxEntry data_DllKawaigari_000E0658[];
extern "C" const ApproxEntry data_DllKawaigari_000E0838[];

#endif

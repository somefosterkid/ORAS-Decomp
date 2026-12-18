//! DllCommWait:0x000002D4 Unk_DllCommWaitVtable_00001100::~Unk_DllCommWaitVtable_00001100@D0
// fuzzy twin of DllPokeList:0x000103CC _ZN30Unk_DllPokeListVtable_00012C14D0Ev (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllCommWait/Unk_DllCommWaitVtable_00001100.h"
extern "C" s32 sub_DllCommWait_00000180(...);

Unk_DllCommWaitVtable_00001100::~Unk_DllCommWaitVtable_00001100() {
    if (m_14 != 0) {
        sub_DllCommWait_00000180(m_14);
        m_14 = 0;
    }
}
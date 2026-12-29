// from lovinitvernon/oras-decomp (CC0), src/DllConfig/unsorted/f_DllConfig_00003058.cpp
// file: src/main/unsorted/f_DllConfig_00003058__DllConfig_0x00003058.cpp
// The classes keep the game's names where those are known; every member and Unk_ name is a guess.
#include "types.h"
#include "DllConfig/upstream/f_DllConfig_00003058_classes.h"

//! DllConfig:0x00003058 f_DllConfig_00003058
static inline bool Run(Unk_ConfigProcess* self, void* context) {
    if ((self->*self->m_step)(context)) {
        self->m_step = 0;
        return true;
    }
    return false;
}

extern "C" u32 f_DllConfig_00003058(Unk_ConfigProcess* self, void* context) {
    if (self->m_step != 0) {
        Run(self, context);
        return self->m_step == 0;
    }
    return 1;
}


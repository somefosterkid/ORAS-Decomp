#ifndef INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_00003058_CLASSES_H
#define INCLUDE_DLLCONFIG_UPSTREAM_F_DLLCONFIG_00003058_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllConfig_00003058.cpp; names are guesses
#include "types.h"

struct Unk_ConfigProcess {
    typedef bool (Unk_ConfigProcess::*Step)(void* context);
    u8 unk_0[0x6C];
    Step m_step;
};


#endif

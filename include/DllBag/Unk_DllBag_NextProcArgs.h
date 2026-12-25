#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_NEXTPROCARGS_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_NEXTPROCARGS_H

#include "types.h"

// the block MainSystem keeps as the next process's argument (MainSystemEnv::m_48), read by DllBag:00013FC8
struct Unk_DllBag_NextProcArgs {
    void *m_0;
    u32 m_4[2];
    u32 m_c;
    u8 unk_10[0x4c];
    u16 m_5c;
    u8 unk_5E[0xe];
    u8 m_6c[1];  // length unknown
};

#endif

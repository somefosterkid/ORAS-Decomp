#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCREENARG_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_SCREENARG_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_ZukanScreenHost.h"
#include "Unk_ZukanLink.h"

// what every sub-screen's constructor takes
struct Unk_DllSangoZukan_ScreenArg {
    Unk_ZukanScreenHost *m_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    void *m_c;
    Unk_ZukanLink *m_10;
    void *m_14;
    void *m_18;
    Unk_DllSangoZukan_ScreenArg() : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0) {}
};

#endif

#ifndef DLLKAWAIGARI_KGSTATE_H
#define DLLKAWAIGARI_KGSTATE_H

#include "types.h"

// The big work area the module allocates. The names are guesses.
struct KgWork {
    u8 m_unk00[0x8bfb4];
    u8 m_eyeTemplate[95 * 38];   // 0x8bfb4: 95 x 38 image of the template
    u8 m_unk8cdce[0xa37bc - 0x8bfb4 - 95 * 38];
    u16 m_selected;       // 0xa37bc
    u8 m_unka37be[0xee7e0 - 0xa37be];
    s16 m_count;          // 0xee7e0
};

struct KgState {
    u16 m_0;
    u16 m_flags;          // 0x2
    u8 m_unk04[8];
    KgWork *m_work;       // 0xc
};

extern "C" KgState *data_DllKawaigari_000F1BE8;

#endif

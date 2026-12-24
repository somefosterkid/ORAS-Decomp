#ifndef DLLPOKE3SELECT_POKE3SELECTTWEEN_H
#define DLLPOKE3SELECT_POKE3SELECTTWEEN_H

#include "types.h"

// A position tween (0x3c bytes), started by DllPoke3Select:00002814. The name is a guess.
struct Poke3SelectTween {
    u8 unk_0[0x30];
    u8 m_30;
    u8 unk_31[0xb];
};

#endif

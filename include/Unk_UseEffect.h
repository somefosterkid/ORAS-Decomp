#ifndef INCLUDE_UNK_USEEFFECT_H
#define INCLUDE_UNK_USEEFFECT_H

#include "types.h"

// Objects reached by the "apply the effect" functions of DllNuts (00004354) and
// DllHeading (000043D0). Names are guesses: only the offsets are the game's.

// member of the game data at +0x8: receives items one at a time (sub_00466DAC)
class Unk_UseEffect_Bag {
public:
    u8 m_0;
};

// member of the game data at +0x1228 (sub_00464A64, sub_00464AA0)
class Unk_UseEffect_Status {
public:
    u8 m_0;
};

struct Unk_UseEffect_Data {
    u8 unk_0[8];
    Unk_UseEffect_Bag m_8;
    u8 unk_9[0x121f];
    Unk_UseEffect_Status m_1228;
};

class Unk_UseEffect_Sound;  // sub_004093A8

struct Unk_UseEffect_Work {
    Unk_UseEffect_Data *m_0;
    u8 unk_4[0x1e4];
    Unk_UseEffect_Sound *m_1e8;
};

class Unk_UseEffect_Pane;

#endif

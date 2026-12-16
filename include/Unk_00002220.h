#ifndef HOIST_UNK_00002220_H
#define HOIST_UNK_00002220_H

#include "types.h"


struct Unk_00002220_Child;
struct Unk_00002220_Part;

class Unk_00002220 {
    u8 unk_0[0xD38];
    Unk_00002220_Child* m_child;
public:
    Unk_00002220_Part* f_DllBattle_00002220();
};

#endif

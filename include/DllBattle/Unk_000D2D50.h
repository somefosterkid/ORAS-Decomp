#ifndef HOIST_UNK_000D2D50_H
#define HOIST_UNK_000D2D50_H

#include "types.h"

struct Unk_000D2D50_Target;

class Unk_000D2D50 {
    u8 unk_0[0x10];
    Unk_000D2D50_Target* m_target;
public:
    void f_DllBattle_000D2D50(u32 a, u32 b);
};

#endif

#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00027DE0_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_00027DE0_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00027DE0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN7zk_util11PokeIconSysD0Ev__DllSangoZukan_0x00027DE0.cpp
#include "types.h"

// Endings of the Pokedex's parts. The class names are the game's; fields and other names are guesses.

void f_DllSangoZukan_000002B0(u32, u32, u32);  // a guess: reports a part that is still at work

namespace zk_util {
class WaitFlowBase {
public:
    virtual ~WaitFlowBase() {}

    u8 m_step;
    u8 pad_5[3];

    void CheckEnded() {
        if (m_step != 0) {
            f_DllSangoZukan_000002B0(0, 0, 0);
        }
    }
};
}

struct Unk_DllSangoZukan_EndOwned {
    virtual ~Unk_DllSangoZukan_EndOwned();
};

struct t_DllSangoZukan_00000E68 {
    ~t_DllSangoZukan_00000E68();
};

struct Unk_DllSangoZukan_EndScreen {
    u8 pad_0[0x1C];
    void* unk_1C;
};

#endif

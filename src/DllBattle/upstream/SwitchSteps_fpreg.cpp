//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SwitchSteps.cpp
#include "types.h"
#include "DllBattle/upstream/SwitchSteps.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00001708(void*, u32);
void f_DllBattle_00001710(void*);
void f_DllBattle_0005BB9C(u32);
void f_DllBattle_000584D4(void*, void*);
}

extern "C" {
extern Unk_DllBattle_Row18 data_DllBattle_000D9468[];
extern Unk_DllBattle_Row18 data_DllBattle_000D9924[];
extern Unk_DllBattle_Row20 data_DllBattle_000D8FC0[];
}

extern "C" {
u32 f_DllBattle_000009C8(void*);
void f_DllBattle_000009D0(void*, u32, u32);
void f_DllBattle_000009D8(void*, u32);
extern const u8 data_DllBattle_000DB274[];
}

static inline const u8* GetLevel(const Unk_DllBattle_Levels* levels, u32 kind) {
    switch (kind) {
    case 0:
        return &levels->unk_2;
    case 1:
        return &levels->unk_3;
    case 2:
        return &levels->unk_4;
    case 5:
        return &levels->unk_5;
    case 3:
        return &levels->unk_6;
    case 4:
        return &levels->unk_7;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x0002AAA0 f_DllBattle_0002AAA0
extern "C" void f_DllBattle_0002AAA0(void*, Unk_DllBattle_Levels* levels, void* target) {
    if (levels->unk_9 != 0) {
        u32 before = f_DllBattle_000009C8(target);
        for (u32 i = 0; i < 6; ++i) {
            const u8* level = GetLevel(levels, data_DllBattle_000DB274[i]);
            if (level != 0) {
                f_DllBattle_000009D0(target, data_DllBattle_000DB274[i], *level);
            }
        }
        levels->unk_9 = 0;
        f_DllBattle_000009D8(target, before);
    }
}

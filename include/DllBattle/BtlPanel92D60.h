#ifndef INCLUDE_DLLBATTLE_BTLPANEL92D60_H
#define INCLUDE_DLLBATTLE_BTLPANEL92D60_H
#include "types.h"

struct Unk_DllBattle_PokeCore;

// the pokemon a panel shows; names are guesses
struct Unk_DllBattle_PanelMon92D60 {
    Unk_DllBattle_PokeCore *GetCore() const;
    u32 GetUnk12() const;

    Unk_DllBattle_PokeCore *unk_0;
    u8 unk_4[0xe];
    u16 unk_12;
};

struct Unk_DllBattle_PanelString92D60 {
    u32 unk_0[5];
};

struct Unk_DllBattle_Panel92D60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void *layout, u32 pane, u32 value, u32 a, u32 b, u32 c);

    u8 unk_4[8];
    u32 unk_C;
    u8 unk_10[0xc];
    void *unk_1C;
    u8 unk_20[0xc];
    u32 unk_2C;
    u8 unk_30[0xa4];
    Unk_DllBattle_PanelMon92D60 *unk_D4;
    u8 unk_D8[8];
    void *unk_E0;
};

#endif

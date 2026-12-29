#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEGAUGES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEGAUGES_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleGauges.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleCommander.h"
#include "DllBattle/upstream/BattleScreen.h"

// The gauges with the health and the experience (guesses).

struct Size_BattleGauges {
    f32 x;
    f32 y;
    Size_BattleGauges() {
    }
    Size_BattleGauges(f32 a, f32 b) : x(a), y(b) {
    }
    Size_BattleGauges(const Size_BattleGauges& other) : x(other.x), y(other.y) {
    }
};

struct Unk_DllBattle_Pane {
    u8 unk_0[0x48];
    Size_BattleGauges size;
    u8 unk_50[0x67];
    u8 shown;

    const Size_BattleGauges& GetSize() const {
        return size;
    }
    void SetSize(const Size_BattleGauges& value) {
        size = value;
    }
};

struct Vec2_BattleGauges {
    f32 x;
    f32 y;
};

struct Unk_DllBattle_Gauge {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(u32 a);
    Unk_Voice* voice;
    void* unk_8;
    Unk_DllBattle_PokeParam* pokemon;
    u8 unk_10;
    u8 unk_11[7];
    Unk_DllBattle_Pane* mark;
    u8 unk_1C[0x18];
    u8 unk_34;
    u8 unk_35;
    u8 unk_36[6];
    u32 unk_3C;
    u32 unk_40;
    u8 unk_44;
    u8 unk_45[3];
    s32 unk_48;
    s32 unk_4C;
    u8 unk_50;
    u8 unk_51[3];
    u32 unk_54;
    u32 unk_58;
    void* unk_5C;
    Unk_DllBattle_Pane* bar;
    u8 unk_64;
    u8 unk_65[3];
    s32 unk_68;
};

#endif

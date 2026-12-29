#ifndef INCLUDE_DLLDENDOUDEMO_UPSTREAM_F_DLLDENDOUDEMO_0000120C_H
#define INCLUDE_DLLDENDOUDEMO_UPSTREAM_F_DLLDENDOUDEMO_0000120C_H

// from lovinitvernon/oras-decomp (CC0), src/DllDendouDemo/unsorted/f_DllDendouDemo_0000120C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllDendouDemo_0000120C__DllDendouDemo_0x0000120C.cpp
#include "types.h"

// Sets up the Hall of Fame scene: its heap, its screen, the list of the team's Pokemon that can be
// shown and the text helper. Every name is a guess: only the offsets, the values and the calls are
// the game's.

struct Unk_DllDendouDemo_DemoHeap {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[4];
    u32 unk_C;
    u32 unk_10;
};

struct Unk_DllDendouDemo_DemoVector {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllDendouDemo_DemoVector() : x(0.0f), y(0.0f), z(0.0f) {}
};

extern "C" {
void f_DllDendouDemo_00000280(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void* f_DllDendouDemo_00000288(u32 size, void* heap);
void* f_DllDendouDemo_00000290();
u32 f_DllDendouDemo_00000298(void* a0);
void f_DllDendouDemo_000002A0(u32 a0, u32 a1);
void f_DllDendouDemo_000002A8(u32 a0, u32 a1);
u32 f_DllDendouDemo_000002B0(void* team);
void* f_DllDendouDemo_000002B8(void* team, u32 index);
bool f_DllDendouDemo_000002C0(void* member, u32 a1);
u32 f_DllDendouDemo_000002C8(void* a0, u32 a1);
u32 f_DllDendouDemo_000002D0(void* a0, u32 a1);
u32 f_DllDendouDemo_000002D8(void* a0, u32 a1);
u32 f_DllDendouDemo_000002E0(void* a0, u32 a1);
void f_DllDendouDemo_00002864(void* a0, Unk_DllDendouDemo_DemoHeap* a1, void* a2);
void f_DllDendouDemo_00002974(void* a0, Unk_DllDendouDemo_DemoHeap* a1, void* a2);
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllDendouDemo_00000288(size, heap);
}

struct Unk_DllDendouDemo_DemoScreen {
    u32 unk_0;
    u8 pad_4[8];
    bool unk_C;
    u8 pad_D[0xB];
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    bool unk_24;
    u8 pad_25[3];
    Unk_DllDendouDemo_DemoVector unk_28;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u8 pad_40[0x10];
    bool unk_50;
    u8 pad_51[3];
    u32 unk_54;
    u8 pad_58[4];
    bool unk_5C;
    u8 pad_5D[0xB];

    Unk_DllDendouDemo_DemoScreen()
        : unk_C(false), unk_18(0), unk_1C(0), unk_20(0), unk_24(false), unk_34(0), unk_38(0), unk_3C(0),
          unk_50(false), unk_54(0), unk_5C(false) {}
};

struct Unk_DllDendouDemo_DemoText {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;

    Unk_DllDendouDemo_DemoText(void* save) {
        unk_0 = save;
        unk_C = f_DllDendouDemo_000002C8(unk_0, 0);
        unk_4 = f_DllDendouDemo_000002D0(unk_0, 1);
        unk_8 = f_DllDendouDemo_000002D8(unk_0, 0);
        unk_10 = f_DllDendouDemo_000002E0(unk_0, 0);
    }
};

struct Unk_DllDendouDemo_DemoWork {
    Unk_DllDendouDemo_DemoScreen* unk_0;
    Unk_DllDendouDemo_DemoText* unk_4;
    void* unk_8[6];
    u8 unk_20;
    u8 unk_21;
    u8 unk_22;
    u8 pad_23[0x39];
    u32 unk_5C;
};

struct Unk_DllDendouDemo_DemoScene {
    void** unk_0;
    u8 pad_4[4];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x18];
    Unk_DllDendouDemo_DemoWork* unk_28;
    Unk_DllDendouDemo_DemoHeap unk_2C;
};

#endif

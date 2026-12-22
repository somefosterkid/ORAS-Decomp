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

//! DllBattle:0x00054FC8 f_DllBattle_00054FC8
extern "C" void f_DllBattle_00054FC8(Unk_DllBattle_PanelD* panel) {
    u32 index = 0;
    switch (panel->unk_E1) {
    case 1:
        index = 1;
        break;
    case 2:
        index = 2;
        break;
    case 3:
        index = 3;
        break;
    case 4:
        index = 7;
        break;
    case 5:
        index = 5;
        break;
    case 6:
        index = 6;
        break;
    case 7:
        index = 4;
        break;
    }
    f_DllBattle_00001708(panel->unk_100, static_cast<u8>(index));
    f_DllBattle_00001710(panel->unk_100);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_F4, data_DllBattle_000D9468[index].unk_8);
}

//! DllBattle:0x00022534 f_DllBattle_00022534
extern "C" void f_DllBattle_00022534(Unk_DllBattle_MarkHolder* object, u32 value) {
    Unk_DllBattle_MarkWork* work = object->work;
    switch (work->marks.count) {
    case 0:
        work->marks.mark0 = value;
        break;
    case 1:
        work->marks.mark1 = value;
        break;
    case 2:
        work->marks.mark2 = value;
        break;
    case 3:
        work->marks.mark3 = value;
        break;
    case 4:
        work->marks.mark4 = value;
        break;
    default:
        return;
    }
    ++work->marks.count;
}

extern "C" {
u32 f_DllBattle_000009C8(void*);
void f_DllBattle_000009D0(void*, u32, u32);
void f_DllBattle_000009D8(void*, u32);
extern const u8 data_DllBattle_000DB274[];
}


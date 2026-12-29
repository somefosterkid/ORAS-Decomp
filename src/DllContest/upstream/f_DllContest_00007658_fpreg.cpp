//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllContest/unsorted/f_DllContest_00007658.cpp
#include "DllContest/upstream/f_DllContest_00007658.h"
extern "C" {
extern const u8 data_DllContest_00014000[];
void f_DllContest_00000190(u32, u32, u32);
bool f_DllContest_000001F0(void*);
void f_DllContest_000001F8(void*);
void f_DllContest_00000238(void*, u32, u32);
void f_DllContest_00000248(void*, u32, u32);
void f_DllContest_0000A244(Unk_DllContest_ContestStep*, u32, u32, u32);
void f_DllContest_0000A408(void*, u32, u32);
u32 f_DllContest_0000B4D8(void*);
}
//! DllContest:0x00007658 f_DllContest_00007658
static void AddFlags(u32 at, Unk_DllContest_ContestEntry* rows, u32 flags) { rows[at].flags |= flags; }
static void Play(u32 motion, Unk_DllContest_ContestStep* step) {
    f_DllContest_0000A408(step->unk_6C, motion, 2);
}

extern "C" bool f_DllContest_00007658(Unk_DllContest_ContestStep* step) {
    switch (step->unk_8) {
    case 0: {
        Unk_DllContest_ContestText* text = step->unk_80;
        f_DllContest_00000238(text->unk_C, 0x37, text->unk_18);
        f_DllContest_00000248(step->unk_7C, text->unk_18, 0);
        ++step->unk_8;
        break;
    }
    case 1:
        if (!f_DllContest_000001F0(step->unk_7C)) {
            f_DllContest_000001F8(step->unk_7C);
            ++step->unk_8;
        }
        break;
    case 2: {
        const u8* kind = step->unk_70;
        f_DllContest_0000A244(step, step->unk_14 + step->unk_18, *kind, step->unk_20);
        u32 at = step->unk_20;
        Play(data_DllContest_00014000[*step->unk_70], step);
        AddFlags(at, step->unk_74, 4);
        ++step->unk_8;
        break;
    }
    case 3: {
        u32 keys = f_DllContest_0000B4D8(step->unk_6C);
        if (step->unk_84->GetPressed() & keys) {
            step->unk_8 = 0;
            return true;
        }
        break;
    }
    default:
        f_DllContest_00000190(0, 0, 0);
        step->unk_8 = 0;
        return true;
    }
    return false;
}

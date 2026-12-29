// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00354340.cpp
// file: src/main/unsorted/sub_00354340__0x00354340.cpp
#include "types.h"
#include "main/upstream/sub_00354340.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.

//! 0x00354340 sub_00354340
extern "C" {
void sub_0033DE28(Unk_main_Scroll*);
s8 sub_004C4CD8(Unk_main_Scroll*);
s32 sub_004C5F58(Unk_main_Scroll*);
void sub_00353A2C(Unk_main_Scroll*);
void sub_003535D8(Unk_main_Scroll*);
}
static s32 Limit(s32 value, s32 lowest, s32 highest) {
    if (highest <= value) {
        return highest;
    }
    return value <= lowest ? lowest : value;
}
static void Run(Unk_main_Scroll* list) {
    if (list->m_step == 0) {
        return;
    }
    (list->*list->m_step)();
}
extern "C" void sub_00354340(Unk_main_Scroll* list) {
    if (list->m_first != 0 && list->m_on) {
        sub_0033DE28(list);
        if (!list->vf7() && sub_004C4CD8(list)) {
            Run(list);
        }
        list->m_position = Limit(list->m_position, 0, sub_004C5F58(list));
        sub_00353A2C(list);
        sub_003535D8(list);
        list->unk_120 = 0;
    }
}

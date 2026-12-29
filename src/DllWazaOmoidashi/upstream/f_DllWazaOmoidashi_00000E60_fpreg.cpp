//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllWazaOmoidashi/unsorted/f_DllWazaOmoidashi_00000E60.cpp
// file: src/main/unsorted/f_DllWazaOmoidashi_00000E60__DllWazaOmoidashi_0x00000E60.cpp
#include "types.h"
#include "Vec3.h"
#include "DllWazaOmoidashi/upstream/f_DllWazaOmoidashi_00000E60.h"

// All names in this file are guesses; the offsets are the game's.

//! DllWazaOmoidashi:0x00000E60 f_DllWazaOmoidashi_00000E60
extern "C" {
extern const Unk_DllWazaOmoidashi_WazaSteps data_DllWazaOmoidashi_00006000;
void f_DllWazaOmoidashi_00000238(u32, u32, u32);
void f_DllWazaOmoidashi_00000260(void*, u8);
}
static inline void SetActive(Unk_DllWazaOmoidashi_WazaViews* views, bool on) {
    Unk_DllWazaOmoidashi_WazaUpper* upper = views->upper;
    upper->active = on;
    f_DllWazaOmoidashi_00000260(upper->input, on);
    Unk_DllWazaOmoidashi_WazaLower* lower = views->lower;
    lower->active = on;
    f_DllWazaOmoidashi_00000260(lower->input, on);
}
static inline void SetNext(Unk_DllWazaOmoidashi_WazaFlow* flow, Unk_DllWazaOmoidashi_WazaStep next) {
    flow->next = next;
}
static inline void CopyNext(Unk_DllWazaOmoidashi_WazaSelect* me, const Unk_DllWazaOmoidashi_WazaStep& next) {
    me->flow->next = next;
}
extern "C" u32 f_DllWazaOmoidashi_00000E60(Unk_DllWazaOmoidashi_WazaSelect* me, s32* step) {
    switch (*step) {
    case 0:
        SetActive(me->views, true);
    case 1:
        if (me->decided) {
            me->decided = 0;
            SetActive(me->views, false);
            SetNext(me->flow, data_DllWazaOmoidashi_00006000.decided);
        } else if (me->cancelled) {
            me->cancelled = 0;
            SetActive(me->views, false);
            CopyNext(me, data_DllWazaOmoidashi_00006000.cancelled);
        } else {
            break;
        }
        return 1;
    default:
        f_DllWazaOmoidashi_00000238(0, 0, 0);
        break;
    }
    return 0;
}

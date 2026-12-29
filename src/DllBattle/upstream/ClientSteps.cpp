// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientSteps.cpp
#include "types.h"
#include "DllBattle/upstream/ClientSteps.h"

// A step of a client that is called again and again with its own number (all names are guesses).

struct Unk_DllBattle_StepClient;

extern "C" {
extern const Unk_DllBattle_ClientSteps data_DllBattle_000DB258;
void f_DllBattle_00042714(void* view, u32 a, u32 b);
void f_DllBattle_0004598C(void* view);
bool f_DllBattle_0004736C(void* view);
bool f_DllBattle_00077604(void* view);
bool f_DllBattle_0007A7D4(Unk_DllBattle_StepClient* me, Unk_ClientStep step);
}

//! DllBattle:0x00009F34 f_DllBattle_00009F34
extern "C" bool f_DllBattle_00009F34(Unk_DllBattle_StepClient* me, u32* at) {
    switch (*at) {
        case 0:
            f_DllBattle_00042714(me->view, me->unk_9D, me->unk_9E);
            *at += 1;
            break;
        case 1:
            if (f_DllBattle_0007A7D4(me, data_DllBattle_000DB258.s1A0)) {
                f_DllBattle_0004598C(me->view);
                *at = 2;
                return false;
            }
            if (f_DllBattle_00077604(me->view)) {
                me->To(data_DllBattle_000DB258.s180);
            }
            break;
        case 2:
            if (f_DllBattle_0004736C(me->view)) {
                me->To(data_DllBattle_000DB258.s170);
            }
            break;
    }
    return false;
}

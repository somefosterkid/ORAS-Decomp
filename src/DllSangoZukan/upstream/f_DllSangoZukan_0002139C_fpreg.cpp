//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0002139C.cpp
// file: src/main/unsorted/f_DllSangoZukan_0002139C__DllSangoZukan_0x0002139C.cpp
#include "types.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_0002139C.h"

// Parts of the Pokedex screens. All names are guesses.

struct Z_Textures;

extern "C" {
bool f_DllSangoZukan_0001F908(void* me, void* work);
bool f_DllSangoZukan_00011F98(void* me, void* work);
bool f_DllSangoZukan_000140FC(void* me, void* work);
bool f_DllSangoZukan_000208C4(void* me, void* work);
}

//! DllSangoZukan:0x0002139C f_DllSangoZukan_0002139C
static bool RunSteps(Z_Info* me) {
    while (true) {
        switch (me->state) {
        case 0:
            me->SetState(1);
            break;
        case 1:
            if (f_DllSangoZukan_0001F908(me, &me->unk_660.step)) {
                if (me->owner->mode == 1 && !me->owner->skipped && me->owner->found) {
                    me->state = 2;
                } else {
                    me->state = 5;
                }
                me->unk_660.step = 0;
                break;
            }
            return true;
        case 2:
            if (f_DllSangoZukan_00011F98(me, &me->unk_660.step)) {
                me->SetState(3);
                break;
            }
            return true;
        case 3:
            if (f_DllSangoZukan_000140FC(me, &me->unk_660.step)) {
                me->SetState(4);
                break;
            }
            return true;
        case 4:
            if (f_DllSangoZukan_000208C4(me, &me->unk_660.step)) {
                me->SetState(5);
                break;
            }
            return true;
        default:
            me->unk_660.Start(1);
            me->unk_674.Start(2);
            me->unk_67C = 0;
            me->step = (me->step + 1) % 12;
            return false;
        }
    }
}

extern "C" u32 f_DllSangoZukan_0002139C(Z_Info* me) {
    if (RunSteps(me)) {
        return 1;
    }
    return 0;
}

//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SidePlaces.cpp
#include "types.h"
#include "DllBattle/upstream/SidePlaces.h"

extern "C" {
bool f_DllBattle_00001218(void*);
bool f_DllBattle_00001220(void*, u32);
void* f_DllBattle_00063F7C(void*);
}

static bool Fits(Unk_DllBattle_Side* me, u32 place, u32 kind) {
    if (kind == 0x46) {
        if (!f_DllBattle_00001218(f_DllBattle_00063F7C(me->v40(place)))) {
            return false;
        }
    } else if (kind == 0x47) {
        if (!f_DllBattle_00001220(f_DllBattle_00063F7C(me->v40(place)), 0x28)) {
            return false;
        }
    }
    return true;
}
//! DllBattle:0x0005BA64 f_DllBattle_0005BA64
extern "C" u32 f_DllBattle_0005BA64(Unk_DllBattle_Side* me, u32 kind) {
    u32 count = 0;
    for (s32 i = 0; i < 6; i++) {
        if (me->places[i] != 0xFF && Fits(me, me->places[i], kind)) {
            count++;
        }
    }
    return count;
}

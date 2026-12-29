//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SelectThread.cpp
#include "types.h"
#include "DllBattle/upstream/SelectThread.h"

// Whether everything is loaded; the first call starts it.

//! DllBattle:0x0005C618 f_DllBattle_0005C618
extern "C" bool f_DllBattle_0005C618(Unk_DllBattle_ActSelect* me) {
    if (me->done == true) {
        return true;
    }
    if (me->loader.thread == 0) {
        me->loader.Start(me->kind);
    } else if (!f_DllBattle_00001820(me->loader.thread)) {
        delete me->loader.thread;
        me->loader.thread = 0;
        return true;
    }
    return false;
}

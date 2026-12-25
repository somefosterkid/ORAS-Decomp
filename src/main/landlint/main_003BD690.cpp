//! 0x003BD690 _ZN24Unk_main_vtable_005DECCCD1Ev
#include "types.h"
#include "Unk_main_vtable_005DECCC.h"

Unk_main_vtable_005DECCC::~Unk_main_vtable_005DECCC() {
    for (Unk_ThreadIter005DECCC it = begin(); it != iend(); ++it) { (*it)->quit(false); }
    bool done;
    do {
        done = true;
        for (Unk_ThreadIter005DECCC it = begin(); Unk_IsNotEnd005DECCC(iend(), it); ++it) { done &= (*it)->isDone(); }
        sub_main_003BBB2C();
    } while (!done);
    for (Unk_ThreadIter005DECCC it = begin(); it != iend(); ++it) { (*it)->waitDone(); }
}

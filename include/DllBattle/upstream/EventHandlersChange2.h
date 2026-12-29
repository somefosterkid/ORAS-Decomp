#ifndef INCLUDE_DLLBATTLE_UPSTREAM_EVENTHANDLERSCHANGE2_H
#define INCLUDE_DLLBATTLE_UPSTREAM_EVENTHANDLERSCHANGE2_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersChange2.cpp: the declarations of that file; names are guesses
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that change a pokemon's type, ability, item or form (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

struct Unk_DllBattle_RequestScene : Btl_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7_0 : 4;
    u8 unk_7_4 : 4;
};

struct Unk_DllBattle_RequestSideShort : Btl_RequestBytes {
    Btl_Condition unk_8;
    Btl_ShortText text;
    u8 unk_30;
};

#endif

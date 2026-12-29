#ifndef INCLUDE_DLLBATTLE_UPSTREAM_EVENTFACTORITEM_H
#define INCLUDE_DLLBATTLE_UPSTREAM_EVENTFACTORITEM_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventFactorItem.cpp: the declarations of that file; names are guesses
#include "DllBattle/BtlEventHandlers.h"

// Adds the factor of the item a pokemon holds (guesses).

struct Unk_DllBattle_ItemEntry_EventFactorItem {
    u32 item;
    void* (*get)(u32* count);
};

#endif

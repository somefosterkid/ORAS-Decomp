#ifndef INCLUDE_DLLBATTLE_UPSTREAM_EVENTFACTORS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_EVENTFACTORS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventFactors.cpp: the classes of that file; names are guesses
#include "DllBattle/BtlEventHandlers.h"

struct Unk_DllBattle_ItemEntry {
    u32 item;
    void* (*get)(u32* count);  // the handlers of the item's factor, and how many
};

#endif

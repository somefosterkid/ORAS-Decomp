#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERCYCLEON_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERCYCLEON_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventPlayerCycleOn.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/EventPlayer.h"

// Starts the event of getting on a bike, or of getting off the one the player rides.
// The classes are the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerCycleOff : public gamesystem::GameEvent {
public:
    EventPlayerCycleOff(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerCycleOff();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[2];
};

class EventPlayerCycleOn : public gamesystem::GameEvent {
public:
    EventPlayerCycleOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerCycleOn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[3];
};

}  // namespace field

#endif

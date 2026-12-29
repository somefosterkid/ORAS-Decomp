#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERDOWSINGON_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERDOWSINGON_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventPlayerDowsingOn.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/EventPlayer.h"

// Starts the event of taking out the Dowsing Machine, or of putting it away.
// The classes are the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerDowsingOff : public gamesystem::GameEvent {
public:
    EventPlayerDowsingOff(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerDowsingOff();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[2];
};

class EventPlayerDowsingOn : public gamesystem::GameEvent {
public:
    EventPlayerDowsingOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerDowsingOn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[2];
};

}  // namespace field

#endif

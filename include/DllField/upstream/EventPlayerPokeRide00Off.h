#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERPOKERIDE00OFF_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERPOKERIDE00OFF_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventPlayerPokeRide00Off.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/EventPlayer.h"

// Starts the event of getting off a ridden Pokemon when the buttons for it are pressed.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerPokeRide00Off : public gamesystem::GameEvent {
public:
    EventPlayerPokeRide00Off(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerPokeRide00Off();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[72];
};

}  // namespace field

#endif

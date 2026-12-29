#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERC02POKERIDEON_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERC02POKERIDEON_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventPlayerC02PokeRideOn.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/FieldEvent.h"

// A script command: starts the event of getting on a Pokemon.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerC02PokeRideOn : public gamesystem::GameEvent {
public:
    EventPlayerC02PokeRideOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerC02PokeRideOn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
};

}  // namespace field

#endif

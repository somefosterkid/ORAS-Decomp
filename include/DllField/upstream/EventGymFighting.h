#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTGYMFIGHTING_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTGYMFIGHTING_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventGymFighting.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/FieldEvent.h"

// A script command: starts an event of the Fighting gym.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventGymFighting : public gamesystem::GameEvent {
public:
    EventGymFighting(Unk_Heap* heap) : gamesystem::GameEvent(heap) {}
    virtual ~EventGymFighting();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18[3];
};

}  // namespace field

#endif

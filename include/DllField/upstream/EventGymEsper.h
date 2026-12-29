#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTGYMESPER_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTGYMESPER_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventGymEsper.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/FieldEvent.h"

// Two script commands: each starts the event of the Psychic gym.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventGymEsper : public gamesystem::GameEvent {
public:
    EventGymEsper(Unk_Heap* heap)
        : gamesystem::GameEvent(heap), unk_18(0), unk_1C(0), unk_20(0), unk_28(0), unk_80(false), unk_81(false) {}
    virtual ~EventGymEsper();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u8 unk_2C[0x54];
    bool unk_80;
    bool unk_81;
    u32 unk_84;
};

}  // namespace field

#endif

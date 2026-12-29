#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTCAPTURECALL_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTCAPTURECALL_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventCaptureCall.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/FieldEvent.h"

// A script command: starts the event that shows how to catch a Pokemon.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventCaptureCall : public gamesystem::GameEvent {
public:
    EventCaptureCall(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventCaptureCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
};

}  // namespace field

#endif

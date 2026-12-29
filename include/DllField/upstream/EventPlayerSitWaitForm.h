#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERSITWAITFORM_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERSITWAITFORM_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventPlayerSitWaitForm.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/FieldEvent.h"

// A script command: starts the event of a Pokemon that changes its form while the player sits.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerSitWaitForm : public gamesystem::GameEvent {
public:
    EventPlayerSitWaitForm(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerSitWaitForm();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
};

}  // namespace field

#endif

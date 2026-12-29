#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTGYMELECSETUP_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTGYMELECSETUP_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventGymElecSetup.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventGymElecGimmickBlue.h"

// A script command: starts the event that sets up the Electric gym.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {


struct Unk_DllField_Gates_EventGymElecSetup {
    Unk_DllField_Gates_EventGymElecSetup() : unk_0(0) {}
    u32 unk_0;
    u32 unk_4;
    Unk_f_DllField_000D8E40 unk_8[11];
};

class EventGymElecSetup : public gamesystem::GameEvent {
public:
    EventGymElecSetup(Unk_Heap* heap) : gamesystem::GameEvent(heap), m_field(0) {}
    virtual ~EventGymElecSetup();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    Unk_EventField* m_field;
    Unk_DllField_Gates_EventGymElecSetup unk_1C;
};

}  // namespace field

#endif

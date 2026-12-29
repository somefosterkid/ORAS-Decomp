#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTGYMELECGIMMICKRED_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTGYMELECGIMMICKRED_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventGymElecGimmickRed.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventGymElecGimmickBlue.h"

// A script command: starts the event that works the red gates of the Electric gym.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {


struct Unk_DllField_Gates_EventGymElecGimmickRed {
    Unk_DllField_Gates_EventGymElecGimmickRed() : unk_0(0) {}
    u32 unk_0;
    Unk_f_DllField_000D8E40 unk_4[11];
};

class EventGymElecGimmickRed : public gamesystem::GameEvent {
public:
    EventGymElecGimmickRed(Unk_Heap* heap) : gamesystem::GameEvent(heap), m_field(0), unk_1C(0) {}
    virtual ~EventGymElecGimmickRed();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    Unk_EventField* m_field;
    u32 unk_1C;
    u32 unk_20;
    Unk_DllField_Gates_EventGymElecGimmickRed unk_24;
};

}  // namespace field

#endif

#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTBATTLEINSTWAITCOMM_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTBATTLEINSTWAITCOMM_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/battleinst/EventBattleInstWaitComm.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/FieldEvent.h"

// A script command: starts the event that waits for the other players of the Battle Maison.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace battleinst {

class EventBattleInstWaitComm : public gamesystem::GameEvent {
public:
    EventBattleInstWaitComm(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(false), unk_28(0), unk_2C(0) {}
    virtual ~EventBattleInstWaitComm();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    bool unk_18;
    void* unk_1C;
    u16 unk_20;
    u32 unk_24;
    u32 unk_28;
    u16 unk_2C;
};

}  // namespace battleinst

struct Unk_Script;

struct Unk_DllField_Game {
    u8 pad_0[0x90];
    u32 unk_90;
};

#endif

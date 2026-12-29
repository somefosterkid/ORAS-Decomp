#ifndef INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERSITDOWNON_00018BD0_H
#define INCLUDE_DLLFIELD_UPSTREAM_EVENTPLAYERSITDOWNON_00018BD0_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventPlayerSitDownOn_00018BD0.cpp: the declarations of that file; names are guesses
#include "types.h"

#include "DllField/upstream/EventPlayer.h"

// Starts the event of sitting down on a chair, when the player walks into one from a side that allows it.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerSitDownOn : public gamesystem::GameEvent {
public:
    EventPlayerSitDownOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerSitDownOn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[2];
};

}  // namespace field

struct Unk_DllField_Step {
    void* unk_0;
    Unk_EventMap* m_map;
    u8 pad_8[0x2C];
    u8 unk_34;
};

struct Unk_Cell;
void f_DllField_0008F6EC(Unk_DllField_Step* step, void* a1, Unk_EventMap* map);
void f_DllField_00090314(Unk_DllField_Step* step, void* a1, Unk_EventMap* map);
void f_DllField_0008F630(Unk_DllField_Step* step, const Unk_DllField_Step* other);
Unk_Cell* f_DllField_00000C00(Unk_EventMover* mover);
bool f_DllField_00000CB8(Unk_Cell* cell, u32 a1);
bool f_DllField_00000CC0(Unk_Cell* cell);
bool f_DllField_00000CC8(Unk_Cell* cell, u8* dir);
bool f_DllField_00000CD8(Unk_Cell* cell, u8* dir);
bool f_DllField_00000CE8(Unk_Cell* cell, u8* dir);
s32 f_DllField_00000CE0(u8 a0, u8 a1);
void f_DllField_00000CA8(Unk_EventMover* mover, u8 dir, Unk_DllField_Step* step, u32 a3);

struct Unk_DllField_Arg14 {
    u8 pad_0[0x14];
    u32 unk_14;
};

struct Unk_DllField_Arg {
    u8 pad_0[0x2C];
    Unk_DllField_Arg14* unk_2C;
};

#endif

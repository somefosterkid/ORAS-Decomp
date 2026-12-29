//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSSecretBase/unsorted/f_DllUSSecretBase_000061FC.cpp
// file: src/main/unsorted/f_DllUSSecretBase_000061FC__DllUSSecretBase_0x000061FC.cpp
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/upstream/f_DllUSSecretBase_000061FC.h"

// All names in this file are guesses; the offsets are the game's.

//! DllUSSecretBase:0x000061FC f_DllUSSecretBase_000061FC
extern "C" {
extern const u8 data_DllUSSecretBase_0001100E[];
void* f_DllUSSecretBase_000002A8(void*);
void f_DllUSSecretBase_000001B0(u32, u32, u32);
void f_DllUSSecretBase_00008290(Unk_DllUSSecretBase_SpinPanel*, u32, u32, u32, bool);
}
static inline bool IsTurned(Unk_DllUSSecretBase_SpinPanel* me) {
    switch (me->kind) {
    case 0xA6:
        return me->turns != 0;
    case 0xA7:
        if (me->turns < 3) {
            return false;
        }
        return true;
    case 0xA8:
        if (me->turns < 5) {
            return false;
        }
        return true;
    default:
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return true;
    }
}
static inline void RefreshMesh(Unk_DllUSSecretBase_PanelMesh* mesh, u32 at) {
    mesh->v58(at);
    mesh->v51(at);
}
static inline u32 SideOf(u32 direction) {
    if (direction >= 8) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return 1;
    }
    return data_DllUSSecretBase_0001100E[direction];
}
static inline u32 TurnOf(u32 side) {
    switch (side) {
    case 0:
        return 1;
    case 1:
        return 0;
    case 2:
        return 3;
    case 3:
        return 2;
    default:
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return 1;
    }
}
extern "C" void f_DllUSSecretBase_000061FC(Unk_DllUSSecretBase_SpinPanel* me, void*, Unk_DllUSSecretBase_SpinEvent* event) {
    f_DllUSSecretBase_000002A8(event->actor);
    me->turns++;
    event->result->turns = me->turns;
    if (IsTurned(me)) {
        f_DllUSSecretBase_00008290(me, 1, 0, 0, true);
        for (u32 i = 0; i < 3; i++) {
            RefreshMesh(me->mesh, i);
        }
    }
    event->result->way = TurnOf(SideOf(me->direction));
}

// The trainers' line of sight: DllField 0x00021064 walks over the actors of the map, tests whether one of them sees the player
// (0x0008ACC0, by direction 0x00021580 / 0x000217D8) and launches the battle event 0x173F. Names are by role.
#ifndef INCLUDE_DLLFIELD_FIELDTRAINEREYE_H
#define INCLUDE_DLLFIELD_FIELDTRAINEREYE_H

#include "types.h"
#include "DllField/PositionRequest.h"
#include "DllField/sub_DllField_00000BE8.h"
#include "Vec3.h"
#include "Unk_Table174.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_0008ADEC.h"

// ids below this one are trainers; each has a "beaten" flag from FIELD_TRAINER_FLAG on
enum { FIELD_TRAINER_IDS = 0x3D4, FIELD_TRAINER_FLAG = 0x6CC };
enum { FIELD_EVENT_TRAINER_EYE = 0x173F };

// one trainer that has seen the player
struct FieldTrainerEyeEntry {
    u16 m_actor;   // +0x0: sub_004E3430 of the actor
    u16 m_pair;    // +0x2: 1 = one of two trainers that fight together
    u32 m_script;  // +0x4: sub_004DBFE8 of the actor
    u8 m_dir;      // +0x8: the direction it saw the player in
    void Set(FieldMoveActor *actor, u16 pair, u8 dir);
};

// the block the event reads its trainers from
struct FieldTrainerEyeWork {
    u8 unk_0[0x14C];
    FieldTrainerEyeEntry m_entries[2];  // +0x14C
};

// returned by sub_004E4600
struct FieldTrainerEyeOwner {
    u8 unk_0[0x90];
    union {
        FieldTrainerEyeWork *m_90;
        f32 m_90f;   // the script commands read the word as a float (DllField 00095164)
        u32 m_90u;   // ... or hand it on as a word (DllField 00095A00)
        struct Unk_DllField_VarWork *m_90var;   // the script variables (DllField 00096BA8, 00096F7C)
    };
};

struct FieldEvent;

extern "C" {
FieldMgr60 *sub_DllField_0008C078(FieldMgr48 *world);
FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
void sub_DllField_0008F630(FieldMoveQuery *from, FieldMoveQuery *out);
s32 sub_DllField_0008B6DC(FieldMoveQuery *query);
void sub_DllField_0008ADEC(FieldMoveQuery *query, Unk_DllField_0008ADEC *out);
// 1 = the actor sees the target along one direction (straight / diagonal); dir = the index of (dx, dz)
u32 sub_DllField_00021580(void *self, FieldMoveActor *actor, FieldMoveQuery *target, s32 dx, s32 dz, s32 dir);
u32 sub_DllField_000217D8(void *self, FieldMoveActor *actor, FieldMoveQuery *target, s32 dx, s32 dz, s32 dir);
// walks steps cells from the actor; 0 = the way is free
u32 sub_DllField_0008A620(void *self, FieldMoveMapData *map, FieldMoveActor *actor, FieldMoveQuery *target, u32 steps,
                          s32 dir, const Vec3 &way);
extern "C" s32 sub_DllField_0008A710(PositionRequest *from, PositionRequest *to);
void sub_DllField_0008A7D8(FieldMoveQuery *query, s32 *x, s32 *z);
void sub_DllField_0008F0B4(FieldMoveQuery *query, Vec3 *pos);
bool sub_DllField_00000E80(void *model, u32 mask);
f32 sub_DllField_000013F8(FieldMoveActor *actor);
u32 sub_DllField_00001400(FieldMoveActor *actor);
u32 sub_DllField_0008ACC0(FieldMgr48 *world, FieldMoveActor *actor, FieldMoveQuery *target, s32 dir);
void sub_DllField_00000330(u32 a, u32 b, u32 c);
u8 sub_DllField_00000C30(FieldMoveActor *actor);
s32 sub_DllField_00000CE0(u8 from, u8 to);
u32 sub_DllField_00000D88(void *flags, u16 id);
void sub_DllField_00000DC0(FieldMoveActor *actor, FieldMoveQuery *query);
void sub_DllField_00000E50(const Vec3 *v, u8 *dir);
void sub_DllField_00001388(FieldMoveActor *actor, FieldMoveQuery *query);
FieldMoveActor *sub_DllField_00001390(FieldMgr60 *table, u32 *it, u32 a);
bool sub_DllField_00001398(FieldMoveActor *actor);
bool sub_DllField_000013A0(FieldMoveActor *actor, Vec3 *dir);
bool sub_DllField_000013A8(FieldMoveActor *actor);
bool sub_DllField_000013B0(FieldMoveActor *actor);
bool sub_DllField_000013B8(FieldMoveActor *actor);
u32 sub_DllField_000013C0(void *party, u32 a);
u32 sub_DllField_000013C8(FieldMoveActor *actor);
u16 sub_DllField_000013D0(FieldMoveActor *actor);
bool sub_DllField_000013D8(FieldMoveActor *actor);
FieldTrainerEyeOwner *sub_DllField_000013E0(void *a);
u16 sub_DllField_000013E8(FieldMoveActor *actor);
u32 sub_DllField_000013F0(FieldMoveActor *actor);
FieldEvent *sub_DllField_00021064(FieldSysMgr *field, FieldMgr48 *world);
}

inline void FieldTrainerEyeEntry::Set(FieldMoveActor *actor, u16 pair, u8 dir)
{
    m_actor = sub_DllField_000013E8(actor);
    m_script = sub_DllField_000013F0(actor);
    m_pair = pair;
    m_dir = dir;
}

#endif

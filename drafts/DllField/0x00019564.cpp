//@flags: fpreg
//! DllField:0x00019564 sub_DllField_00019564
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "HeapNew.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_DllField_vtable_001077B4.h"

extern "C" {
void sub_DllField_0008EF9C(Unk_DllField_vtable_00107254 *unit, Unk_DllField_FieldUnitBasis *out);
Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *query, Unk_F36Pair map);
u32 sub_DllField_00000D88(void *flags, u16 id);
u16 sub_DllField_00000D90(FieldMoveActor *actor);
void sub_DllField_00000D08(FieldMoveActor *actor, Unk_F36Pair34 *query);
void sub_DllField_0008F0B4(Unk_F36Pair34 *query, Vec3 *out);
void sub_DllField_00000D98(void *actor, Vec3 *pos);
u32 sub_DllField_0001918C(Unk_DllField_vtable_00107254 *self, FieldMoveActor *stone);
void *sub_DllField_00000C18(void *mgr);
s32 sub_DllField_00000C28(void *mgr, void *event);
void sub_DllField_0002E924(Unk_DllField_vtable_001077B4 *event, Unk_DllField_vtable_00107254 *self, u8 dir, FieldMoveActor *stone, bool falls);
}

static inline bool IsUpDown(u8 dir) {
    return dir == 0 || dir == 1;
}

static inline bool IsLeftRight(u8 dir) {
    return dir == 2 || dir == 3;
}

static inline f32 Along(u8 dir, const Vec3 &pos, const Vec3 &me) {
    if (dir == 0 || dir == 1) {
        return pos.z - me.z;
    }
    return pos.x - me.x;
}

static inline f32 AlongV(const u8 &dir, const Vec3 &pos, const Vec3 &me) {
    if (IsUpDown(dir)) {
        return pos.z - me.z;
    }
    return pos.x - me.x;
}

static inline bool IsWalkForm(u8 form) {
    switch (form) {
    case 0:
    case 6:
    case 7:
    case 8:
    case 14:
        return true;
    }
    return false;
}

static inline void GetUnitPos(Unk_DllField_vtable_00107254 *self, Vec3 *out) {
    Unk_DllField_FieldUnitBasis state;
    sub_DllField_0008EF9C(self, &state);
    if (state.m_0 == 1) {
        sub_DllField_00000D98(self->m_c, out);
    } else {
        *out = state.m_pos;
    }
}

static inline Unk_DllField_vtable_001077B4 *StartKairiki(void *mgr) {
    Unk_DllField_vtable_001077B4 *event = new ((Unk_main_Heap *)sub_DllField_00000C18(mgr)) Unk_DllField_vtable_001077B4(sub_DllField_00000C18(mgr));
    sub_DllField_00000C28(mgr, event);
    return event;
}

static inline void StartKairikiAll(void *mgr, Unk_DllField_vtable_00107254 *self, u8 dir, FieldMoveActor *stone, bool falls) {
    Unk_DllField_vtable_001077B4 *event = new ((Unk_main_Heap *)sub_DllField_00000C18(mgr)) Unk_DllField_vtable_001077B4(sub_DllField_00000C18(mgr));
    sub_DllField_00000C28(mgr, event);
    sub_DllField_0002E924(event, self, dir, stone, falls);
}

static inline bool IsBoulderNear(Unk_DllField_vtable_00107254 *self, const u8 *dir, FieldMoveActor *stone) {
    Unk_F36Pair34 query;
    Unk_F36Pair map = { self->m_34->m_10c->m_7c, self->m_34->m_10c };
    sub_DllField_00090314(&query, map);
    sub_DllField_00000D08(stone, &query);
    Vec3 pos;
    sub_DllField_0008F0B4(&query, &pos);
    pos.x += 9.0f;
    pos.z += 9.0f;
    Vec3 me;
    GetUnitPos(self, &me);
    f32 d;
    if (*dir == 0 || *dir == 1) {
        d = pos.z - me.z;
    } else {
        d = pos.x - me.x;
    }
    return fabsf(d) <= 28.0f;
}

// pushes the strength boulder in front of the player: starts the event and returns true
extern "C" bool sub_DllField_00019564(Unk_DllField_vtable_00107254 *self, void *mgr, const u8 *dir, u32 pressed, FieldMoveActor *stone) {
    if (!sub_DllField_00000D88(self->m_34->m_60->m_1c->m_0->m_eventFlags, 0xAA4)) {
        return false;
    }
    if (*dir == 9 || !pressed) {
        return false;
    }
    if (self->m_15 != 3 && self->m_15 != 0) {
        return false;
    }
    if (*dir != 0 && *dir != 1 && *dir != 2 && *dir != 3) {
        return false;
    }
    if (!stone || sub_DllField_00000D90(stone) != 0x2009) {
        return false;
    }
    if (!IsWalkForm(self->m_14) && self->m_14 != 3 && self->m_14 != 13 && self->m_14 != 17) {
        return false;
    }
    if (!IsBoulderNear(self, dir, stone)) {
        return false;
    }
    u32 way = sub_DllField_0001918C(self, stone);
    if (way == 1) {
        return false;
    }
    Unk_DllField_vtable_00107254 * arg1_1 = self;
    Unk_DllField_vtable_001077B4 *event = StartKairiki(mgr);
    bool falls = false;
    if (way == 3) {
        falls = true;
    }
    sub_DllField_0002E924(event, arg1_1, *dir, stone, falls);
    return true;
}

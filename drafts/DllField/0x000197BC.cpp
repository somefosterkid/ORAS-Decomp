//@flags: fpreg
//! DllField:0x000197BC sub_DllField_000197BC
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/Unk_Field36.h"
#include "proto/sub_DllField_00000BD0.h"

extern "C" {
Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *query, Unk_F36Pair map);
Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *query, Unk_F36Pair map);
s32 sub_DllField_00000DA0(void *a0);
void sub_DllField_00000D98(void *actor, Vec3 *pos);
FieldNpc *sub_DllField_00000DA8(FieldNpcTable *list, u16 index);
s32 sub_DllField_00000DB0(FieldNpc *npc);
void sub_DllField_00000DB8(FieldNpc *npc, Unk_F36Pair34 *query);
void sub_DllField_0008EEE0(Unk_F36Pair34 *query, const Unk_F36Pair34 *src, int a2);
void sub_DllField_0008EE30(Unk_F36Pair34 *query, int a1);
void sub_DllField_0008F0B4(Unk_F36Pair34 *query, Vec3 *out);
void sub_DllField_00000DC0(void *actor, Unk_F36Pair34 *query);
void sub_DllField_0008EDD4(Unk_F36Pair34 *query, Vec3 *out);
s32 sub_DllField_00000DC8(FieldNpc *npc, const Vec3 *cell, const Vec3 *pos, FieldSlideOwner *world);
u32 sub_DllField_00000C30(void *actor);
void sub_DllField_00000DD0(void *actor, u32 dir, Unk_F36Pair34 *query, int steps);
void sub_DllField_0009018C(FieldEvActor *actor, u32 frame);
void sub_DllField_0008EBE0(FieldEvActor *actor, u32 kind, int a2);
void sub_DllField_0008EBAC(FieldEvActor *actor, const Vec3 *pos);
}

static inline void SetLook(Unk_DllField_vtable_00107254 *self, u32 kind) {
    if (self->m_490 == 0 && sub_DllField_00000BD0(self->m_c)) {
        sub_DllField_0009018C(sub_DllField_00000BD0(self->m_c), kind);
    }
}

static inline void SetLookAt(Unk_DllField_vtable_00107254 *self, u32 kind, const Vec3 *pos) {
    if (self->m_490 == 0 && sub_DllField_00000BD0(self->m_c)) {
        sub_DllField_0008EBE0(sub_DllField_00000BD0(self->m_c), kind, 0);
        sub_DllField_0008EBAC(sub_DllField_00000BD0(self->m_c), pos);
    }
}

static inline bool TakeStep(Unk_DllField_vtable_00107254 *self) {
    bool step = self->m_4a0 != 0;
    self->m_4a0 = 0;
    return step;
}

static inline Unk_F36Pair GetMap(const Unk_DllField_vtable_00107254 *self) {
    Unk_F36Pair map = { self->m_34->m_10c->m_7c, self->m_34->m_10c };
    return map;
}

static inline void MakeAt90314(Unk_F36Pair34 *query, const FieldSlideOwner *owner) {
    Unk_F36Pair map = { owner->m_10c->m_7c, owner->m_10c };
    sub_DllField_00090314(query, map);
}

static inline void MakeAt8F6EC(Unk_F36Pair34 *query, const FieldSlideOwner *owner) {
    Unk_F36Pair map = { owner->m_10c->m_7c, owner->m_10c };
    sub_DllField_0008F6EC(query, map);
}

static inline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline void Sub(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static inline bool IsAv(u32 state) {
    return state == 5 || state == 6;
}

static inline bool IsBv(u32 state) {
    return state == 7 || state == 8;
}

static inline bool IsA(const Unk_DllField_vtable_00107254 *self) {
    return self->m_24 == 5 || self->m_24 == 6;
}

static inline bool IsB(const Unk_DllField_vtable_00107254 *self) {
    return self->m_24 == 7 || self->m_24 == 8;
}

static inline bool IsAB(const Unk_DllField_vtable_00107254 *self) {
    return IsAv(self->m_24) || IsBv(self->m_24);
}

static inline bool IsWalk(const Unk_DllField_vtable_00107254 *self) {
    return self->m_24 == 0 || self->m_24 == 0xC;
}

static inline void ClearLook(Unk_DllField_vtable_00107254 *self) {
    self->m_730 = -1;
}

static inline f32 Height(const FieldNpc *npc) {
    if (npc->m_2 == 9 || npc->m_2 == 10) {
        return 28.0f;
    }
    return 18.0f;
}

static inline void Raise(const FieldNpc *npc, Vec3 *pos) {
    if (npc->m_2 == 9 || npc->m_2 == 10) {
        pos->y += 28.0f;
    } else {
        pos->y += 18.0f;
    }
}

static inline Vec3 Minus(const Vec3 &a, const Vec3 &b) {
    Vec3 d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}

static inline Vec3 MinusV(Vec3 a, Vec3 b) {
    Vec3 d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}

static inline f32 DotV(Vec3 a, Vec3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline bool IsAhead(f32 dot, f32 limit) {
    return dot >= limit;
}

static inline bool IsBehind(f32 dot) {
    return dot < 0.0f;
}

static inline bool IsLess(f32 a, f32 b) {
    return a < b;
}

static inline bool IsLessR(const f32 &a, const f32 &b) {
    return a < b;
}

static inline bool IsFront(f32 dx, f32 dy, f32 dz, const Vec3 &front, const Vec3 &me) {
    f32 dot = dx * (front.x - me.x) + dy * (front.y - me.y) + dz * (front.z - me.z);
    return dot >= 0.0f;
}

extern "C" void sub_DllField_000197BC(Unk_DllField_vtable_00107254 *self, u8 dir, u8 prev) {
    Vec3 cell;
    Vec3 now;
    Unk_F36Pair34 at;
    Vec3 front;
    Vec3 me;
    Vec3 best;
    bool found = false;
    FieldNpcTable *list = self->m_34->m_60->m_1c->m_1c;
    u16 count = list->m_2;
    Unk_F36Pair34 there;
    sub_DllField_00090314(&there, GetMap(self));
    bool moved = false;
    bool walked = false;
    bool turned = false;
    Unk_F36Pair34 here;
    Unk_F36Pair hereMap = { self->m_34->m_10c->m_7c, self->m_34->m_10c };
    sub_DllField_0008F6EC(&here, hereMap);
    if (dir != 9 && prev != 9) {
        s32 d = sub_DllField_00000CE0(dir, prev);
        if (d < 0) {
            d = -d;
        }
        if (d > 1) {
            turned = true;
        }
    }
    if (sub_DllField_00000DA0(self->m_34->m_60->m_18) && !self->m_734) {
        return;
    }
    if (self->m_24 != 0 && self->m_24 != 0xC) {
        if (self->m_730 != -1) {
            self->m_730 = -1;
            SetLook(self, 0);
        }
        return;
    }
    sub_DllField_00000D98(self->m_c, &me);
    self->m_730 = -1;
    if (IsA(self) || IsB(self)) {
        SetLook(self, 1);
        return;
    }
    if (TakeStep(self)) {
        moved = true;
        walked = true;
    }
    for (u32 i = 0; i < count; i++) {
        FieldNpc *npc = sub_DllField_00000DA8(list, i);
        if (npc && sub_DllField_00000DB0(npc)) {
            sub_DllField_00000DB8(npc, &at);
            sub_DllField_0008EEE0(&there, &at, 1);
            sub_DllField_0008EE30(&there, 0);
            Vec3 pos;
            sub_DllField_0008F0B4(&there, &pos);
            if (npc->m_2 == 9 || npc->m_2 == 10) {
                pos.y += 28.0f;
            } else {
                pos.y += 18.0f;
            }
            sub_DllField_00000DC0(self->m_c, &here);
            sub_DllField_0008EDD4(&here, &cell);
            sub_DllField_00000D98(self->m_c, &now);
            if (sub_DllField_00000DC8(npc, &cell, &now, self->m_34)) {
                Unk_F36Pair34 ahead;
                Unk_F36Pair aheadMap = { self->m_34->m_10c->m_7c, self->m_34->m_10c };
                sub_DllField_00090314(&ahead, aheadMap);
                sub_DllField_00000DD0(self->m_c, sub_DllField_00000C30(self->m_c), &ahead, 1);
                sub_DllField_0008EE30(&ahead, 0);
                sub_DllField_0008F0B4(&ahead, &front);
                f32 dx, dy, dz;
                dy = pos.y - me.y;
                dz = pos.z - me.z;
                dx = pos.x - me.x;
                if (!(fabsf(dy) >= 36.0f)) {
                    f32 ex = front.x - me.x;
                    f32 ey = front.y - me.y;
                    f32 ez = front.z - me.z;
                    f32 dot = dx * ex + dy * ey + dz * ez;
                    if (dot < 0.0f) {
                        continue;
                    }
                    found = true;
                    best = pos;
                    self->m_730 = i;
                }
            }
        }
    }
    if (found && !moved) {
        if (turned) {
            SetLookAt(self, 6, &best);
        } else {
            SetLookAt(self, 0, &best);
        }
    } else {
        u32 kind;
        if (walked || turned) {
            kind = 1;
        } else {
            kind = 0;
        }
        SetLook(self, kind);
    }
}

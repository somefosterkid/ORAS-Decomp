//@flags: fpreg
//! DllField:0x0001A5C8 sub_DllField_0001A5C8
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/Unk_Field36.h"
#include "DllFieldEventPokeRideAction/PokeRideAction.h"

extern "C" {
s32 sub_DllField_00000310(void *pad, s32 button, s32 a2);
Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *query, Unk_F36Pair map);
Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *query, Unk_F36Pair map);
void sub_DllField_0008F50C(Unk_F36Pair34 *query, const Unk_F36Pair34 *src);
s32 sub_DllField_0008F450(Unk_F36Pair34 *query, s32 x, s32 z);
void sub_DllField_00000DC0(void *actor, Unk_F36Pair34 *query);
u32 sub_DllField_00000C30(void *actor);
s32 sub_DllField_00000E18(s32 dir);
s32 sub_DllField_00000E20(s32 dir);
s32 sub_DllField_00000E28(Unk_F36Pair34 *from, Unk_F36Pair34 *out);
void *sub_DllField_00000E30(void *actor, Unk_F36Pair34 *query, u32 dir);
u16 sub_DllField_00000D90(void *actor);
u32 sub_DllField_00000C10(void *ids, s32 index);
void *sub_DllField_00000C18(void *mgr);
s32 sub_DllField_00000C28(void *mgr, void *event);
void sub_DllField_00000E48(PokeRideAction *event, Unk_DllField_vtable_00107254 *self, void *target);
}

extern void *data_005F46E0;

static inline Unk_F36Pair GetMap(const Unk_DllField_vtable_00107254 *self) {
    Unk_F36Pair map = { self->m_34->m_10c->m_7c, self->m_34->m_10c };
    return map;
}

static inline PokeRideAction *StartRide(void *mgr, u32 id) {
    PokeRideAction *event = new ((Unk_main_Heap *)sub_DllField_00000C18(mgr)) PokeRideAction(sub_DllField_00000C18(mgr));
    event->m_14 = id;
    sub_DllField_00000C28(mgr, event);
    return event;
}

static inline bool IsRide(void *actor) {
    return sub_DllField_00000D90(actor) == 0x200D || sub_DllField_00000D90(actor) == 0x2035;
}

// button in front of a Pokemon that can be ridden: starts the event
extern "C" bool sub_DllField_0001A5C8(Unk_DllField_vtable_00107254 *self, void *mgr, const u8 *dir, u32 pressed) {
    if (!((self->m_15 == 3 || self->m_15 == 0) && self->m_24 == 7 && sub_DllField_00000310(self->m_6a4.m_p, 0x10, 0))) {
        return false;
    }
    Unk_F36Pair34 query;
    sub_DllField_0008F6EC(&query, GetMap(self));
    Unk_F36Pair34 ahead;
    sub_DllField_00090314(&ahead, GetMap(self));
    Unk_F36Pair34 base;
    sub_DllField_0008F6EC(&base, GetMap(self));
    sub_DllField_00000DC0(self->m_c, &base);
    static s32 s_stepX[3];
    static s32 s_stepZ[3];
    s32 dx = sub_DllField_00000E18(sub_DllField_00000C30(self->m_c));
    s_stepX[0] = dx;
    s_stepX[1] = 0;
    s_stepX[2] = dx;
    s32 dz = sub_DllField_00000E20(sub_DllField_00000C30(self->m_c));
    s_stepZ[0] = dz;
    s_stepZ[1] = dz;
    s_stepZ[2] = 0;
    for (u32 i = 0; i < 3; i++) {
        sub_DllField_0008F50C(&query, &base);
        sub_DllField_0008F450(&query, s_stepX[i], s_stepZ[i]);
        if (sub_DllField_00000E28(&query, &ahead)) {
            void *target = sub_DllField_00000E30(self->m_c, &ahead, sub_DllField_00000C30(self->m_c));
            if (target && IsRide(target)) {
                PokeRideAction *event = StartRide(mgr, sub_DllField_00000C10(data_005F46E0, 0));
                sub_DllField_00000E48(event, self, target);
                return true;
            }
        }
    }
    return false;
}

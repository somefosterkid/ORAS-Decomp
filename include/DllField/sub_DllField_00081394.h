// The turn of a field actor by its record (code at DllField 0x000812EC) as a header template: both callers at a
// function's end (0x000E12EC, 0x000E0CB8) have "bl; pop {.., pc}", which armcc gives only for a weak copy (compare
// VecTemplate.h). Callers are built without automatic inlining (//@flags: noai). Names guessed.
#ifndef INCLUDE_DLLFIELD_SUB_DLLFIELD_00081394_H
#define INCLUDE_DLLFIELD_SUB_DLLFIELD_00081394_H
#include "types.h"
#include "Vec3.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_DllField_00000BD0.h"

struct FieldTurnRecord {
    void *m_0;     // the actor's handle
    u8 unk_4[0xc];
    u8 m_10;       // direction before
    u8 m_11;       // direction wanted
};

// the actor (its other users only pass it on)
struct FieldEvActor {
    u8 unk_0[0x1d8];
    u8 m_1d8;      // shown
    u8 unk_1d9[0x57];
    Vec3 m_230;    // target position
    u8 unk_23c[8];
    f32 m_244;
};

extern const u8 data_DllField_000F49F0[];    // direction at each position on the circle
extern const s32 data_DllField_000F6E04[];   // position of each direction
extern "C" void sub_DllField_00084678(FieldEvActor *actor, Vec3 *pos);
extern "C" void sub_DllField_00001D20(u32 dir, Vec3 *step);
extern "C" void sub_DllField_00002198(FieldEvActor *actor, const Vec3 *target, f32 speed);
extern "C" void sub_DllField_0008EBE0(FieldEvActor *actor, s32 kind, int a2);

// turn: steps of an eighth circle added to dir
template <class T> void sub_DllField_00081394(T *record, u8 dir, u32 turn, s32 kind)
{
    FieldEvActor *actor = sub_DllField_00000BD0(record->m_0);
    if (actor != 0) {
        Vec3 pos;
        Vec3 step;
        sub_DllField_00084678(actor, &pos);
        pos.y += 24.0f;
        u32 to = dir;
        if (!(to < 8 && turn < 8)) {
            sub_DllField_00000330(0, 0, 0);
        } else {
            u32 n = data_DllField_000F6E04[to] + data_DllField_000F6E04[turn];
            if (n >= 8) n -= 8;
            to = data_DllField_000F49F0[n];
        }
        sub_DllField_00001D20(to, &step);
        pos.x += step.x * 320.0f;
        pos.y += step.y * 320.0f;
        pos.z += step.z * 320.0f;
        actor->m_230 = pos;
        if (actor->m_1d8 != 0) {
            sub_DllField_00002198(actor, &actor->m_230, actor->m_244);
        }
        sub_DllField_0008EBE0(actor, kind, 0);
    }
}
#endif

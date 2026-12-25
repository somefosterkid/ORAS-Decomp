//@flags: fpreg
//! DllField:0x000245F8 sub_DllField_000245F8
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00000E50.h"
#include "DllField/Unk_DllField_000245F8.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "proto/sub_DllField_00000BD0.h"
#include "proto/sub_DllField_00000D98.h"
#include "DllField/sub_DllField_00000DD0.h"
#include "DllField/sub_DllField_000016B8.h"
#include "DllField/sub_DllField_000016C0.h"
#include "DllField/sub_DllField_000016C8.h"
#include "DllField/sub_DllField_000016D0.h"
#include "DllField/sub_DllField_00090578.h"
#include "DllField/sub_DllField_00038FAC.h"
#include "DllField/sub_DllField_000901B4.h"
static __forceinline Unk_DllField_000245F8_Actor * Step1(Unk_DllField_000245F8_Self *self, s32 kind, FieldMoveActor *sys) {
    Unk_DllField_000245F8_World *world = self->m_10;
    void *list = world->m_60->m_1C->m_20;
    FieldMoveQuery query;
    sub_DllField_00090314(&query, world->m_10C->m_7C, world->m_10C);
    sub_DllField_00000DD0(sys, kind, &query, 1);
    u32 hit;
    sub_DllField_000016B8(sys, &query, &hit);
    if (sub_DllField_000016C0(hit) != 0) {
        if (kind == 0 || kind == 1 || kind == 2 || kind == 3) {
            sub_DllField_00000DD0(sys, kind, &query, 2);
        }
    }
    Unk_DllField_000245F8_Actor *found;
    if (self->m_14->m_24 != 0x11) {
        f32 range = sub_DllField_000016C8(self->m_8->m_28);
        found = sub_DllField_000016D0(list, &query, 0, 4, sub_DllField_000013F8(sys), 36.0f, range);
    } else {
        f32 far = 2916.0f;
        found = sub_DllField_000016D0(list, &query, 0, 4, sub_DllField_000013F8(sys), 36.0f, far);
        if (found != 0 && found->m_8E8 != 4) {
            found = 0;
        }
    }
    if (found == 0) {
        Unk_DllField_000245F8_State *state = self->m_14;
        if (state->m_24 == 9) {
            u8 dir = 9;
            if (sub_DllField_00000BD0(state->m_C) != 0 && sub_DllField_00090578(sub_DllField_00000BD0(state->m_C)) != 0) {
                Unk_DllField_0009224C target;
                Unk_DllField_0009224C diff;
                sub_DllField_00038FAC(sub_DllField_00000BD0(state->m_C), &target);
                sub_DllField_00000D98(state->m_C, &diff.x);
                {  // needed for the match
                    f32 x = target.x - diff.x;
                    f32 y = target.y - diff.y;
                    f32 z = target.z - diff.z;
                    diff.x = x;
                    diff.y = y;
                    diff.z = z;
                }
                sub_DllField_0009224C(&diff, &diff);
                sub_DllField_00000E50(reinterpret_cast<Vec3 *>(&diff), &dir);
            }
            if (dir != 9) {
                found = sub_DllField_000901B4(self->m_14, dir, 2);
            }
        }
    }
    return found;
}
extern "C" Unk_DllField_000245F8_Actor *sub_DllField_000245F8(Unk_DllField_000245F8_Self *self, s32 kind)
{
  Unk_DllField_000245F8_Self * self2 = self;  // needed for the match
  s32 kind2 = kind;  // needed for the match
    return Step1(self2, kind2, (self2->m_14->m_C));
}

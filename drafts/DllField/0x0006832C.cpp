//@flags: fpreg
//! DllField:0x0006832C sub_DllField_0006832C
#include "types.h"
#include "DllField/Unk_DllField_struct_0006832C.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_DllField_00001380.h"

extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" s32 sub_DllField_00002918(FieldMoveActor *actor);
extern "C" const s32 data_DllField_000F6E04[];

static __forceinline u32 DirDistance(u32 from, u32 to)
{
    if (!(from < 8 && to < 8)) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    s32 fromVal = data_DllField_000F6E04[from];
    s32 toVal = data_DllField_000F6E04[to];
    s32 diff = toVal - fromVal;
    u32 dist = diff < 0 ? -diff : diff;
    if (dist > 4) {
        dist = 8 - dist;
    }
    return dist;
}

static __forceinline void StartTurn(FieldMoveActor *actor, u32 dir, s32 code, s32 otherCode)
{
    if (sub_DllField_00002918(actor) != 0 && sub_DllField_00000C30(actor) != dir)
        code = otherCode;
    sub_DllField_00001380(actor, code, dir);
}

extern "C" void sub_DllField_0006832C(Unk_DllField_struct_0006832C *self, u32 dir)
{
    FieldMoveActor *actor = self->m_actor;
    FieldMoveActor *actor_s = actor;
    s8 &wait = self->m_wait;
    if (sub_DllField_00000C30(actor) != dir) {
        if (wait != 0) {
            wait--;
        } else {
            if (DirDistance(sub_DllField_00000C30(self->m_actor), dir) <= 2) {
                StartTurn(actor_s, dir, 0xF6, 0xFA);
            } else {
                StartTurn(actor_s, dir, 0xF4, 0xFB);
            }
            wait = 7;
        }
    }
}

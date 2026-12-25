//! DllField:0x000DF158 sub_DllField_000DF158
#include "types.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldMoveProbe.h"

extern "C" void sub_DllField_00000BD0(FieldMoveActor *actor);
extern "C" u32 sub_DllField_00000CD0(u32 dir);
extern "C" s32 sub_DllField_00000CA8(FieldMoveActor *actor, u32 dir, FieldMoveQuery *query, s32 a);
extern "C" s32 sub_DllField_00000D60(FieldMoveActor *actor, FieldMoveQuery *query, u32 *out);
extern "C" s32 sub_DllField_00004E28(u32 v);
extern "C" void sub_DllField_00090648(FieldEvTable *to, s32 msg, FieldMoveActor *actor);

extern "C" void sub_DllField_000DF158(void *self, FieldMoveCodeWork *work)
{
    FieldMoveActor *actor = work->m_0;
    u8 &done = work->m_c;
    sub_DllField_00000BD0(actor);
    FieldMoveActorSys *sys = actor->m_8b4;
    u8 state = done;
    FieldMoveMapData *map = sys->m_18;
    FieldEvTable *notify = sys->m_36c0;
    if (state == 0) {
        FieldMoveQuery query;
        u32 out[2];
        sub_DllField_0008F6EC(&query, map->m_7C, map);
        u32 dir = sub_DllField_00000C30(actor);
        switch (dir) {
        case 1:
        case 3:
            sub_DllField_00000DC0(actor, &query);
            break;
        case 0:
        case 2:
            if (sub_DllField_00000CA8(actor, sub_DllField_00000CD0(dir), &query, 1) == 0) return;
            break;
        default:
            return;
        }
        if (sub_DllField_00000D60(actor, &query, out) != 0) {
            if (sub_DllField_00004E28(out[0]) != 0) {
                sub_DllField_00090648(notify, 0xD, actor);
            }
            done = 1;
        }
    }
}

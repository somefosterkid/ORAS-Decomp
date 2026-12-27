//! DllField:0x000DF158 sub_DllField_000DF158
#include "types.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/FieldMoveQuery.h"
#include "DllField/Unk_DllField_0008DC1C.h"
#include "DllField/sub_DllField_00000CD0.h"

struct FieldEvActor;
extern "C" FieldEvActor *sub_DllField_00000BD0(void *sys);
extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" s32 sub_DllField_00000CA8(void *a0, u32 a1, void *a2, s32 a3);
extern "C" s32 sub_DllField_00000D60(FieldMoveActor *actor, FieldMoveQuery *query, u32 *out);
extern "C" u32 sub_DllField_00004E28(u32 v);
extern "C" void sub_DllField_00090648(FieldEvTable *table, u32 id, FieldMoveActor *actor);

//! DllField:0x000DF158 sub_DllField_000DF158
extern "C" void sub_DllField_000DF158(void *self, FieldMoveCodeWork *work)
{
    FieldMoveActor *actor = work->m_0;
    u8 &done = work->m_c;
    sub_DllField_00000BD0(actor);
    FieldMoveActorSys *sys = actor->m_8b4;
    FieldEvTable** p_36c052 = &sys->m_36c0;
    FieldEvTable *notify = (*p_36c052);
    u8 state = done;
    FieldMoveMapData *map = sys->m_18;
    if (state == 0) {
        u32 out[1];
        FieldMoveQuery query;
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

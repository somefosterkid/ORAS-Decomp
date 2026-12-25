//@flags: O2
//! DllField:0x000979B4 sub_DllField_000979B4
#include "types.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldMoveQueryMake.h"
#include "DllField/FieldBatch4908.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000CD0.h"
#include "DllField/sub_DllField_00000CA8.h"
extern "C" s32 sub_DllField_000979B4(s32 value, Unk_DllField_4908Args *args) {
    FieldMoveQuery query;
    s32 v;
    s32 w;
    FieldMoveActor *actor;
    s32 value2;
    u16 id;
    Unk_DllField_EffectSys48Holder *holder;

    id = (u16) args->m_4;
    holder = sub_DllField_00001048()->m_sys0C;
    actor = holder->m_world48->m_164->m_c;
    value2 = sub_DllField_00000CD0(sub_DllField_00000C30(actor));
    FieldMoveMapData *map = holder->m_world48->m_10c; sub_DllField_0008F6EC(&query, map->m_7C, map);
    sub_DllField_00000CA8(actor, value2, &query, id);
    sub_DllField_0008A7D8(&query, &v, &w);
    return v;
}

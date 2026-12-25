//! DllField:0x0005B2DC sub_DllField_0005B2DC
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_00000CA8.h"
#include "DllField/sub_DllField_0008A7D8.h"

extern "C" s32 sub_DllField_0005B2DC(void)
{
    FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
    FieldMoveActor *actor = sys->m_48->m_164->m_c;
    u32 v = sub_DllField_00000C30(actor);
    FieldMoveMapData *map = sys->m_48->m_10c;
    FieldMoveQuery query;
    sub_DllField_0008F6EC(&query, map->m_7C, map);
    sub_DllField_00000CA8(actor, v, &query, 1);
    s32 x;
    s32 z;
    sub_DllField_0008A7D8(&query, &z, &x);
    return x;
}

//! DllField:0x000DF600 sub_DllField_000DF600
#include "types.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldMoveQuery.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_0008A7D8.h"
#include "DllField/sub_DllField_00002350.h"
#include "DllField/sub_DllField_00002358.h"
#include "DllField/sub_DllField_00002360.h"
#include "DllField/sub_DllField_00005AD0.h"

extern "C" void sub_DllField_000DF600(void *, FieldMoveCodeWork *work) {
    FieldMoveActor *actor = work->m_0;
    FieldMoveMapData *map = actor->m_8b4->m_18;
    FieldMoveQuery query;
    s32 x;
    s32 z;
    sub_DllField_0008F6EC(&query, map->m_7C, map);
    sub_DllField_00000DC0(actor, &query);
    sub_DllField_0008A7D8(&query, &x, &z);
    sub_DllField_00002350(actor, x);
    sub_DllField_00002358(actor, z);
    sub_DllField_00002360(actor, 0xfff0);
    { FieldEvMgr *mgr = actor->m_8b4;
    sub_DllField_00005AD0(mgr, work->m_0); }
}

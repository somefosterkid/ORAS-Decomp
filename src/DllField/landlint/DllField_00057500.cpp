//! DllField:0x00057500 sub_DllField_00057500
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_0005A00C.h"

extern "C" void sub_DllField_00057500(FieldScriptVm *vm, const FieldScriptArgs *args) {
    FieldMoveQuery query;
    Unk_Rec44_DllField_0005A00C rec;
    s32 x;
    s32 z;
    rec.m_0 = 0x28;
    rec.m_4 = args->m_word[1];
    rec.m_8 = args->m_word[2];
    rec.m_C = args->m_word[3];
    rec.m_10 = args->m_word[4];
    rec.m_20 = args->m_word[5];
    rec.m_24 = args->m_word[6];
    rec.m_28 = args->m_word[7];
    FieldScriptSys *sys = vm->m_44;
    FieldMgr48 *mgr = sub_DllField_00001048()->m_0c->m_48;
    FieldScriptWork *work = sys->m_90;
    FieldMgr60 *table = sub_DllField_0008C078(mgr);
    FieldMoveMapData *map = mgr->m_10c;
    FieldMoveGrid *grid = map->m_7C;
    FieldMoveActor *actor = sub_DllField_000022B8(table, work->m_1c);
    if (actor != 0) {
        sub_DllField_0008F6EC(&query, grid, map);
        sub_DllField_00000DC0(actor, &query);
        sub_DllField_0008A7D8(&query, &x, &z);
        rec.m_14 = x;
        rec.m_18 = 0;
        rec.m_1C = z;
        sub_DllField_0005A00C(vm, &rec);
    }
}

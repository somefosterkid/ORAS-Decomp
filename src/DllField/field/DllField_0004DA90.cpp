//@flags: fpreg
//! DllField:0x0004DA90 sub_DllField_0004DA90
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldMoveActorModel.h"
#include "proto/sub_DllField_00000D08.h"
#include "DllField/sub_DllField_0008B67C.h"

static inline s32 GetPos(FieldMgr48 *world, u16 actor, Vec4 *out) {
    FieldMoveMapData *map = world->m_10c;
    FieldMoveGrid *grid = map->m_7C;
    FieldMoveActor *item = sub_DllField_000022B8(sub_DllField_0008C078(world), actor);
    if (item == 0) return 0;
    FieldMoveQuery query;
    sub_DllField_00090314(&query, grid, map);
    sub_DllField_00000D08(item, &query);
    sub_DllField_0008B67C(&query, out);
    return amx_ftoc(out->y);
}
extern "C" cell sub_DllField_0004DA90(AMX *amx, const cell *params) {
    cell id = params[1];
    Vec4 out;
    return GetPos(sub_DllField_00001048()->m_0c->m_48, id, &out);
}

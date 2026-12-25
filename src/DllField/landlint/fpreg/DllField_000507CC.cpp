//@flags: fpreg
//! DllField:0x000507CC sub_DllField_000507CC
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldMoveActorModel.h"
#include "proto/sub_DllField_00000D08.h"
#include "DllField/sub_DllField_0008B67C.h"

union FieldMoveResult {
    Vec4 v;
    s32 w[4];
};

static inline s32 GetMoveResult(FieldMgr48 *world, u16 actor, FieldMoveResult *out) {
    FieldMoveMapData *map = world->m_10c;
    FieldMoveGrid *grid = map->m_7C;
    FieldMoveActor *item = sub_DllField_000022B8(sub_DllField_0008C078(world), actor);
    if (item == 0) return 0;
    FieldMoveQuery query;
    sub_DllField_00090314(&query, grid, map);
    sub_DllField_00000D08(item, &query);
    sub_DllField_0008B67C(&query, &out->v);
    return out->w[0];
}

extern "C" cell sub_DllField_000507CC(AMX *amx, const cell *params) {
    cell id = params[1];
    FieldMoveResult out;
    return GetMoveResult(sub_DllField_00001048()->m_0c->m_48, id, &out);
}

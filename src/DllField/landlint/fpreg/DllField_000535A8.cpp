//@flags: fpreg
//! DllField:0x000535A8 sub_DllField_000535A8 //@flags: fpreg
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00001D50.h"


static __forceinline void *FindActor(FieldMgr48 *world, FieldScriptWork *work, s16 actor)
{
    if (actor == -1) {
        return work->m_10;
    }
    return sub_DllField_000022B8(sub_DllField_0008C078(world), actor);
}

extern "C" cell sub_DllField_000535A8(AMX *amx, const cell *params)
{
    FieldScriptSys *sys = (FieldScriptSys *)amx->userdata;
    u16 kind = params[1];
    s16 actor = params[2];
    void *obj = FindActor(sub_DllField_00001048()->m_0c->m_48, sys->m_90, actor);
    if (obj != 0) {
        sub_DllField_00001D50(obj, (u8)kind);
    }
    return 0;
}

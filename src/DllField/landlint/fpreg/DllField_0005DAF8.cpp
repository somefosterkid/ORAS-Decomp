//@flags: fpreg
//! DllField:0x0005DAF8 sub_DllField_0005DAF8
#include "types.h"
#include "Pawn/amx.h"
#include "HeapNew.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/Unk_DllField_vtable_001074B0.h"
#include "DllField/sub_DllField_00000C10.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/sub_DllField_0002877C.h"

extern void *data_005F46DC;

static __forceinline Unk_DllField_vtable_001074B0 *Start(FieldMgr60 *events)
{
    void *table = data_005F46DC;  // needed for the match
    void *mgr = events->m_18;
    u32 id = sub_DllField_00000C10(table, 0);
    Unk_DllField_vtable_001074B0 *ev = new (sub_DllField_00000C18(mgr)) Unk_DllField_vtable_001074B0(sub_DllField_00000C18(mgr));
    ev->m_14 = id;
    sub_DllField_00000C28(mgr, ev);
    return ev;
}

extern "C" cell sub_DllField_0005DAF8(AMX *amx, const cell *params)
{
    u8 kind = params[1];
    s32 frames = params[2];
    s32 x = params[3];
    s32 y = params[4];
    s32 z = params[5];
    s32 x2 = params[6];
    s32 y2 = params[7];
    s32 z2 = params[8];
    FieldMgr48 *owner = sub_DllField_00001048()->m_0c->m_48;
    Unk_DllField_vtable_001074B0 *ev = Start(owner->m_60);
    sub_DllField_0002877C(ev, owner, kind, frames, x, y, z, x2, y2, z2);
    return 0;
}

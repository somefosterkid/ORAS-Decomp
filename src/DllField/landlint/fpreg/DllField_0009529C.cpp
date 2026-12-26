//@flags: fpreg
//! DllField:0x0009529C sub_DllField_0009529C
#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldTrainerEye.h"
#include "proto/sub_0012BC9C.h"
#include "proto/sub_00108D40.h"
#include "HeapNew.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_vtable_00106C38.h"
#include "DllField/sub_DllField_00008AA0.h"

extern "C" cell sub_DllField_0009529C(AMX *amx, const cell *params)
{
    u16 id = params[1];
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    FieldTrainerEyeOwner *f = sub_DllField_000013E0(sys);
    FieldSysMgr *fieldSysMgr = sys->m_0c;
    Unk_DllField_VarWork *vars = f->m_90var;
    FieldMgr48 *mgr = fieldSysMgr->m_48;
    Unk_main_EventManager *owner = mgr->m_60->m_18events;
    Unk_DllField_vtable_00106C38 *ev = new (sub_0012BC9C(owner)) Unk_DllField_vtable_00106C38(sub_0012BC9C(owner));
    sub_00108D40(owner, ev);
    Unk_DllField_vtable_00106C38 *ev2 = ev;  // needed for the match
    sub_DllField_00008AA0(ev2, id, vars);
    return 0;
}

//@flags: fpreg
//! DllField:0x000577E4 sub_DllField_000577E4
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldScriptVm.h"
#include "proto/sub_DllField_000011E0.h"
#include "DllField/sub_DllField_00000438.h"
#include "DllField/sub_DllField_00002D80.h"

extern "C" cell sub_DllField_000577E4(FieldScriptVm *vm, const cell *params)
{
    bool flag = params[1] != 0;
    FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
    FieldScriptWork *target = vm->m_44->m_90;
    FieldPos1D0 *pos = &sys->m_1c->m_1d0;
    Unk_Work_003D5CC8 *work = sys->m_48->m_f4;
    u16 zone = pos->m_0a;
    u16 a = pos->m_0c;
    u16 d = pos->m_10;
    u16 b = pos->m_0e;
    Unk_main_vtable_005DE3BC *name = sub_DllField_000011E0(work);
    sub_DllField_00002D80(zone, a, b, sub_DllField_00000438(target->m_134text), name, flag, d);
    return 0;
}

//@flags: fpreg
//! DllField:0x0005F82C sub_DllField_0005F82C
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00001DC8.h"
#include "DllField/sub_DllField_00002AA8.h"
#include "DllField/sub_DllField_00002AB0.h"
#include "DllField/sub_DllField_00002AB8.h"
#include "DllField/sub_DllField_00002AC0.h"
#include "DllField/sub_DllField_0007E840.h"
#include "proto/sub_DllField_00002940.h"

extern "C" cell sub_DllField_0005F82C(AMX *amx, const cell *params)
{
    u16 a = params[1];
    u16 b = params[2];
    u16 c = params[3];
    u16 d = params[4];
    bool keep = params[5] != 0;
    Unk_DllField_EffectWork *global = sub_DllField_00001048();
    FieldSysMgr *sys = global->m_0c;
    u32 size = 4;
    void *work = sub_DllField_00002AA8(8, size);
    sub_DllField_00001DC8(work, size);
    Unk_main_vtable_005DEE24 *event = sub_DllField_0007E840(sys->m_18);
    sub_DllField_00002AB0(event, 0x22, work, sub_DllField_000970C0, 0);
    sub_DllField_00002AB8(event, a, b, c, d);
    if (!keep) {
        sub_DllField_00002AC0(event, 4);
    }
    sub_DllField_00002940(global);
    return 0;
}

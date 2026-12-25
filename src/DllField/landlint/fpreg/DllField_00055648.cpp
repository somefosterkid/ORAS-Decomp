//@flags: fpreg
//! DllField:0x00055648 sub_DllField_00055648
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptVm.h"
#include "proto/sub_DllField_000028A0.h"

extern "C" cell sub_DllField_00055648(AMX *amx, const cell *params) {
    s16 a = params[1];
    FieldScriptSys *sys = static_cast<FieldScriptSys *>(amx->userdata);
    u16 b = params[2];
    FieldScriptWork *work = sys->m_90;
    if (a == 0xF0) {
        return 0x6F;
    }
    sub_DllField_000028A0(work, 0x8013, 0);
    sub_DllField_000028A0(work, 0x8012, 0xF0);
    return b;
}

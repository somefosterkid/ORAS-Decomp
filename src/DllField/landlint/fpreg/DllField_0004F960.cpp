//@flags: fpreg
//! DllField:0x0004F960 sub_DllField_0004F960
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_00002740.h"
#include "DllField/sub_DllField_00002748.h"
#include "DllField/sub_DllField_00002750.h"

extern "C" cell sub_DllField_0004F960(AMX *amx, const cell *params) {
    Unk_sub_main_004EA798_Arg0 *list = &sub_DllField_00001048()->m_sys0C->m_1c->m_work->m_1fde0;
    u32 count = sub_DllField_00002740(list);
    u32 index = params[2];
    if (count != 0) {
        switch (params[1]) {
        case 0:
            return *sub_DllField_00002748(list, index & 0xff) & 0xffff;
        case 1:
            return *sub_DllField_00002748(list, index & 0xff) >> 0x10;
        case 2:
            sub_DllField_00002750(list, 0);
            break;
        case 3:
            return count;
        }
    }
    return 0;
}

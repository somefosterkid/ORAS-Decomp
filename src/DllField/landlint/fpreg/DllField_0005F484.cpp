//@flags: fpreg
//! DllField:0x0005F484 sub_DllField_0005F484
#include "types.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_000BF8D4.h"
#include "DllField/sub_DllField_00000360.h"
#include "DllField/sub_DllField_00001340.h"
#include "DllField/sub_DllField_00003298.h"
#include "proto/sub_DllField_00002940.h"

extern "C" u32 sub_DllField_0005F484(FieldScriptVm *vm)
{
    Unk_DllField_EffectWork *global = sub_DllField_00001048();
    Unk_DllField_EffectSys48Holder *sys = global->m_sys0C;
    FieldScriptSys *script = vm->m_44;
    FieldScriptWork *work = script->m_90;
    if (work->m_138buffer == 0) {
        void *buffer = sub_DllField_00001340(sub_DllField_00000278(9), 0x80000, 0x80);
        sub_DllField_00003298(sub_DllField_00000360(sys), buffer, 0, 0);
        work->m_138buffer = buffer;
        sub_DllField_00000808(&work->m_140);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    sub_DllField_00002940(global);
    return 0;
}

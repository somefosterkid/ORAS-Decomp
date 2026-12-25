//! DllField:0x00060A08 sub_DllField_00060A08
//@flags: fpreg
#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48_1A0.h"
#include "proto/sub_DllField_00000420.h"
#include "DllField/sub_DllField_00003448.h"

extern "C" s32 sub_DllField_00060A08(s32, const FieldScriptArgs *args) {
    u16 a = (u16) args->m_word[1];
    u16 b = (u16) args->m_word[2];
    Unk_DllField_EffectSys48Holder_48_1A0 *p = sub_DllField_00001048()->m_sys0C->m_sys48->m_1a0;
    if (p == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    s32 out;
    Unk_DllField_Entry_00003448 *entry = sub_DllField_00003448(p->m_38, a, b, &out);
    return (entry != 0) ? entry->m_4 : -1;
}

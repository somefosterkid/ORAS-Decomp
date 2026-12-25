//@flags: fpreg
//! DllField:0x00059890 sub_DllField_00059890
#include "types.h"
#include "DllField/Unk_DllField_vtable_001078B8.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48_60.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/sub_DllField_000309DC.h"

extern "C" s32 sub_DllField_00059890(FieldScriptVm *vm)
{
    void *value = vm->m_44->m_90->m_10;
    if (value != 0) {
        void *owner = sub_DllField_00001048()->m_sys0C->m_sys48->m_60->m_18;
        void *mem = sub_DllField_000001F8(sizeof(Unk_DllField_vtable_001078B8), sub_DllField_00000C18(owner));
        Unk_DllField_vtable_001078B8 *made = mem ? sub_DllField_000309DC(mem, sub_DllField_00000C18(owner)) : 0;
        sub_DllField_00000C28(owner, made);
        Unk_DllField_vtable_001078B8 &ref = *made;
        ref.SetMB0(value);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}

//@flags: fpreg
//! DllField:0x0005907C sub_DllField_0005907C
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107898.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"

extern "C" s32 sub_DllField_0005907C(FieldScriptVm *vm) {
    void *value = vm->m_44->m_90->m_10;
    if (value != 0) {
        Unk_main_EventManager *owner = sub_DllField_00001048()->m_0c->m_48->m_60->m_18events;
        Unk_DllField_vtable_00107898 *made = new (sub_DllField_00000C18(owner)) Unk_DllField_vtable_00107898(sub_DllField_00000C18(owner));
        sub_DllField_00000C28(owner, made);
        Unk_DllField_vtable_00107898 &ref = *made;
        ref.SetMB0(value);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}

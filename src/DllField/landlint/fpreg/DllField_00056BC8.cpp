//@flags: fpreg
//! DllField:0x00056BC8 sub_DllField_00056BC8
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107794.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"

extern "C" s32 sub_DllField_00056BC8(FieldScriptVm *vm) {
    void *value = vm->m_44->m_90->m_10;
    if (value != 0) {
        Unk_main_EventManager *owner = sub_DllField_00001048()->m_0c->m_48->m_60->m_18events;
        Unk_DllField_vtable_00107794 *made = new (sub_DllField_00000C18(owner)) Unk_DllField_vtable_00107794(sub_DllField_00000C18(owner));
        sub_DllField_00000C28(owner, made);
        Unk_DllField_vtable_00107794 &ref = *made;
        ref.SetM7C(value);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}

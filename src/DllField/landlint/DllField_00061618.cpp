//! DllField:0x00061618 sub_DllField_00061618
//@flags: O2
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "main/Unk_main_EventRequest.h"
#include "proto/sub_DllField_00002940.h"
#include "DllField/sub_DllField_0007E840.h"
#include "DllField/sub_DllField_00002BF0.h"
#include "DllField/sub_DllField_00002AC0.h"
#include "DllField/sub_DllField_00003560.h"

extern "C" s32 sub_DllField_00061618(FieldScriptVm *vm) {
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    FieldSysMgr *mgr = sys->m_0c;
    FieldScriptWork *work = vm->m_44->m_90;
    f32 value = work->m_138;
    Unk_main_vtable_005DEE24 *event = sub_DllField_0007E840(mgr->m_18);
    Unk_main_EventSlot *slot = sub_DllField_00002BF0(event, 0x23, 0x18, 0, 0);
    sub_DllField_00002AC0(event, 4);
    slot->m_float = value;
    sub_DllField_00003560(&work->m_140, &slot[4].m_word);
    sub_DllField_00002940(sys);
    return 0;
}

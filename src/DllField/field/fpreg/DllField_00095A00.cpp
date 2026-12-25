//@flags: fpreg
//! DllField:0x00095A00 sub_DllField_00095A00
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTrainerEye.h"
#include "main/Unk_main_EventRequest.h"
#include "Unk_main_vtable_005D46E4.h"

extern "C" s32 sub_DllField_00095A00(s32 value2, FieldScriptArgs *fieldScriptArgs) {
    u16 id = fieldScriptArgs->m_word[1];
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    FieldTrainerEyeOwner *other = sub_DllField_000013E0(work);
    FieldSysMgr *ctx = work->m_0c;
    u32 value = other->m_90u;
    f32 extra = ctx->m_64f;
    Unk_main_EventManager *mgr = ctx->m_48->m_60->m_18events;
    Unk_main_vtable_005D46E4 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005D46E4(sub_main_0012BC9C(mgr));
    sub_main_00108D40(mgr, event);
    event->m_1c_float = extra;
    event->m_c64 = value;
    event->m_c68 = id;
    return 0;
}

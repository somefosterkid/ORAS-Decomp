//@flags: fpreg
//! DllField:0x000557EC sub_DllField_000557EC
#include "types.h"
#include "Unk_main_vtable_005DEE04.h"
#include "DllField/FieldScriptCalls.h"
#include "proto/sub_DllField_000010A8.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"

extern "C" void sub_DllField_00002BF8(Unk_main_vtable_005DEE04 *event, void *member);

static __forceinline Unk_main_vtable_005DEE04 *Create(Unk_main_EventManager *events)
{
    Unk_main_vtable_005DEE04 *event = new (sub_DllField_00000C18(events)) Unk_main_vtable_005DEE04(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, event);
    return event;
}

extern "C" s32 sub_DllField_000557EC(FieldScriptVm *vm, FieldScriptArgs *args)
{
    u32 index = args->m_word[1];
    FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
    Unk_main_vtable_005DEE04 *event = Create(sys->m_48->m_60->m_18events);
    sub_DllField_00002BF8(event, sub_DllField_000010A8(sys->m_1c->m_14, index));
    return 0;
}

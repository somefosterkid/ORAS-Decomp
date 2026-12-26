//@flags: fpreg
//! DllField:0x00095B54 sub_DllField_00095B54
#include "types.h"
#include "main/Unk_main_EventRequest.h"
#include "Unk_main_vtable_005D4744.h"
#include "DllField/FieldScriptCalls.h"

extern "C" s32 sub_DllField_00095B54(FieldScriptVm *vm, FieldScriptArgs *args)
{
    bool flag = args->m_word[1] != 0;
    FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
    void *extra = 0;
    FieldMgr48 *world = sys->m_48;
    if (flag) {
        extra = sys->m_64;
    }
    Unk_main_EventManager *events = world->m_60->m_18events;
    Unk_main_vtable_005D4744 *event = new (sub_main_0012BC9C(events)) Unk_main_vtable_005D4744(sub_main_0012BC9C(events));
    sub_main_00108D40(events, event);
    event->m_7c = extra;
    return 0;
}

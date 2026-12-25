//@flags: fpreg
//! 0x0052B114 sub_main_0052B114
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEEC4.h"
#include "main/Unk_main_EventRequest.h"

extern "C" Unk_main_vtable_005DEEC4 *sub_main_0052B114(Unk_main_EventManager *mgr)
{
    Unk_main_vtable_005DEEC4 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEEC4(sub_main_0012BC9C(mgr));
    sub_main_00108D40(mgr, event);
    return event;
}

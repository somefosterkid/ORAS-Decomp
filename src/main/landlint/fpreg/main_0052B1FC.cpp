//@flags: fpreg
//! 0x0052B1FC sub_main_0052B1FC
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEFAC.h"
#include "main/Unk_main_EventRequest.h"

extern "C" Unk_main_vtable_005DEFAC *sub_main_0052B1FC(Unk_main_EventManager *mgr)
{
    Unk_main_vtable_005DEFAC *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEFAC(sub_main_0012BC9C(mgr));
    sub_main_00108D40(mgr, event);
    return event;
}

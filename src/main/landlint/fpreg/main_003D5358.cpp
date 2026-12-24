//@flags: fpreg
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEF4C.h"
#include "main/Unk_main_EventRequest.h"

//! 0x003D5358 sub_main_003D5358
extern "C" void sub_main_003D5358(Unk_main_EventManager *mgr, u8 *arg1)
{
    Unk_main_vtable_005DEF4C *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEF4C(sub_main_0012BC9C(mgr));
    sub_main_00108D40(mgr, event);
    event->m_18 = *arg1;
}

//@flags: fpreg
//! 0x003FB854 sub_main_003FB854
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEFAC.h"
#include "main/Unk_main_EventRequest.h"
#include "main/Unk_main_struct_0010AE5C.h"
#include "main/Unk_main_struct_0010AE5C_C.h"
#include "main/Unk_main_struct_0010AE5C_34.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0050630C.h"
#include "main/Unk_main_003FBC20.h"

extern Unk_main_struct_0010AE5C *data_005F46FC;

static __forceinline Unk_main_struct_0010AE5C *Globals() {
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    return data_005F46FC;
}

static __forceinline Unk_main_vtable_005DEFAC *StartClose(Unk_main_EventManager *mgr, Unk_main_struct_0010AE5C *globals) {
    Unk_main_vtable_005DEFAC *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEFAC(sub_main_0012BC9C(mgr));
    sub_main_00108D40(mgr, event);
    sub_main_0050630C(&globals->m_34->m_4, 0xC);
    return event;
}

extern "C" s32 sub_main_003FB854(int unused_0, Unk_main_003FBC20_Args *args) {
    bool a = args->m_4 != 0;
    bool b = args->m_8 != 0;
    Unk_main_struct_0010AE5C *first = Globals();
    Unk_main_vtable_005DEFAC *event = StartClose(first->m_c->m_18, Globals());
    if (a) {
        event->vf7();
    } else {
        event->vf6(0, 0, 0);
    }
    if (b) {
        event->vf8(1);
    }
    sub_main_0050630C(&first->m_34->m_4, 0xC);
    return 0;
}

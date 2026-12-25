//@flags: fpreg
//! DllField:0x00054EB0 sub_DllField_00054EB0
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventFlash/Unk_DllFieldEventFlash_vtable_0000102C.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00000C10.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/sub_DllField_00002BA8.h"

struct Unk_Table_005F46E4;
extern Unk_Table_005F46E4 *data_005F46E4;

extern "C" s32 sub_DllField_00054EB0(void) {
    FieldMgr48 *world = sub_DllField_00001048()->m_0c->m_48;
    Unk_Table_005F46E4 *table_in = data_005F46E4;  // needed for the match
    Unk_main_EventManager *events = (world->m_60)->m_18events;
    u32 flag = sub_DllField_00000C10(table_in, 0);
    Unk_DllFieldEventFlash_vtable_0000102C *event;
    Unk_DllFieldEventFlash_vtable_0000102C *made = new (sub_DllField_00000C18(events)) Unk_DllFieldEventFlash_vtable_0000102C(sub_DllField_00000C18(events));
    if (made) {
        event = made;
    } else {
        event = 0;
    }
    event->m_14 = flag;
    sub_DllField_00000C28(events, event);
    Unk_DllFieldEventFlash_vtable_0000102C *arg = event;  // needed for the match
    sub_DllField_00002BA8(arg, world);
    return 0;
}

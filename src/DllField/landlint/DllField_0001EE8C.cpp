//! DllField:0x0001EE8C sub_DllField_0001EE8C
#include "types.h"
#include "DllField/Unk_DllField_Obj_0001BBCC.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00001168.h"

extern "C" void sub_DllField_0001EE8C(Unk_DllField_Obj_0001EE8C *obj, Unk_main_vtable_005DDF40 *object) {
    Unk_DllField_Obj_0001EE8C_Item *item;
    item = obj->m_4;
    if (item != 0) {
        Unk_main_vtable_005DDF40 *object2 = object;  // needed for the match
        s32 val = item->m_4;
        if (val != 0) {
            sub_DllField_00001168(object2);
            item->m_20 = -1;
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
    }
}

//! DllField:0x0001EE8C sub_DllField_0001EE8C
#include "types.h"
#include "DllField/Unk_DllField_Obj_0001BBCC.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00001168.h"

extern "C" void sub_DllField_0001EE8C(Unk_DllField_Obj_0001EE8C *arg0, Unk_main_vtable_005DDF40 *arg1) {
    Unk_DllField_Obj_0001EE8C_Item *temp_r4;
    temp_r4 = arg0->m_4;
    if (temp_r4 != 0) {
        Unk_main_vtable_005DDF40 *arg1_in = arg1;
        s32 val = temp_r4->m_4;
        if (val != 0) {
            sub_DllField_00001168(arg1_in);
            temp_r4->m_20 = -1;
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
    }
}

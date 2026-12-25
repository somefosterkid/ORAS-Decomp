//! DllField:0x0001E110 sub_DllField_0001E110
#include "types.h"
#include "DllField/Unk_DllField_Obj_0001BBCC.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllField/sub_DllField_0001E110.h"
#include "DllField/sub_DllField_00001088.h"
#include "DllField/sub_DllField_00001020.h"
#include "DllField/sub_DllField_0008B804.h"

extern "C" s32 sub_DllField_0001E110(Unk_DllField_Obj_0001E110 *self, u32 id) {
    s32 temp_r4;
    Unk_main_vtable_005DE89C *var_r5;
    Unk_main_vtable_005DE89C *var_r6;
    if (sub_DllField_00001088(self->m_10) < 2U) {
        return 3;
    }
    var_r5 = new (self->m_4) Unk_main_vtable_005DE89C(self->m_4);
    var_r6 = new (self->m_4) Unk_main_vtable_005DE89C(self->m_4);
    sub_DllField_00001020(self->m_10, id, 0, var_r5, 0);
    sub_DllField_00001020(self->m_10, id, 1, var_r6, 0);
    temp_r4 = sub_DllField_0008B804(self, var_r5, var_r6);
    delete var_r6;
    delete var_r5;
    return temp_r4;
}

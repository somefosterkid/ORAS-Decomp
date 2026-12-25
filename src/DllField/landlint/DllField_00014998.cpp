//! DllField:0x00014998 sub_DllField_00014998
#include "types.h"
#include "DllField/Unk_DllField_vtable_001070FC.h"
#include "proto/sub_DllField_00000228.h"
#include "proto/sub_DllField_00000740.h"
#include "proto/sub_DllField_00000748.h"
#include "proto/sub_DllField_00000900.h"
#include "proto/sub_DllField_00000908.h"

extern "C" s32 sub_DllField_00014998(Unk_DllField_vtable_001070FC *self, void *arg1, s8 arg2) {
    void *arg1_c53;
    Unk_DllField_vtable_001070FC *self_c = self;
    s8 arg2_c = arg2;
    s32 var_r7;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_sb;
    if (self_c->m_78 != 0) {
        var_r7 = 0x11;
    } else {
        var_r7 = 0x2A;
    }
    arg1_c53 = arg1;
    temp_sb = sub_DllField_00000900(arg1_c53);
    temp_r6 = sub_DllField_00000748(arg1_c53);
    temp_r6_c = temp_r6;
    self_c->m_79 = arg2_c;
    if ((sub_DllField_00000740(arg1_c53) == 0) || (sub_DllField_00000908(sub_DllField_00000228(self_c), 0, var_r7, temp_sb, temp_r6_c, 0) != 0)) {
        return 1;
    }
    if (self_c->m_84 != 0) {
        self_c->m_84->vf2();
    }
    return 0;
}

//! DllField:0x00014998 sub_DllField_00014998
#include "types.h"
#include "DllField/Unk_DllField_vtable_001070FC.h"
#include "proto/sub_DllField_00000228.h"
#include "proto/sub_DllField_00000740.h"
#include "proto/sub_DllField_00000748.h"
#include "proto/sub_DllField_00000900.h"
#include "proto/sub_DllField_00000908.h"

extern "C" s32 sub_DllField_00014998(Unk_DllField_vtable_001070FC *self, void *ptr, s8 value) {
    void *src;
    Unk_DllField_vtable_001070FC *self2 = self;  // needed for the match
    s8 value2 = value;
    s32 pane;
    s32 value3;
    s32 value4;
    s32 value5;
    if (self2->m_78 != 0) {
        pane = 0x11;
    } else {
        pane = 0x2A;
    }
    src = ptr;
    value5 = sub_DllField_00000900(src);
    value3 = sub_DllField_00000748(src);
    value4 = value3;
    self2->m_79 = value2;
    if ((sub_DllField_00000740(src) == 0) || (sub_DllField_00000908(sub_DllField_00000228(self2), 0, pane, value5, value4, 0) != 0)) {
        return 1;
    }
    if (self2->m_84 != 0) {
        self2->m_84->vf2();
    }
    return 0;
}

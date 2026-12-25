//! DllField:0x000E8D28 sub_DllField_000E8D28
#include "types.h"
#include "DllField/Unk_DllField_Thunks_000E8D28.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00000AD8.h"

extern "C" s32 sub_DllField_000E8D28(Unk_DllField_000E8D28_Listener *arg0, s32 arg1) {
    s32 var_r0;
    Unk_DllField_000E8D28 &self = static_cast<Unk_DllField_000E8D28 &>(*arg0);
    switch (arg1) {
        default:
        sub_DllField_00000330(0, 0, 0);
        break;
        case 3:
        self.m_E8 = 0x60026;
        sub_DllField_00000328(0x60026, 0, -1, 0);
        var_r0 = 0;
        return var_r0;
        case 6:
        case 5:
        if (!(sub_DllField_00000AD8(self.m_E8, -1) != 0)) {
            var_r0 = 1;
            return var_r0;
        }
        break;
    }
    return 0;
}

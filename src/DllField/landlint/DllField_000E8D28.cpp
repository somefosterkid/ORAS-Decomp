//! DllField:0x000E8D28 sub_DllField_000E8D28
#include "types.h"
#include "DllField/Unk_DllField_Thunks_000E8D28.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00000AD8.h"

extern "C" s32 sub_DllField_000E8D28(Unk_DllField_000E8D28_Listener *listener, s32 value) {
    s32 result;
    Unk_DllField_000E8D28 &self = static_cast<Unk_DllField_000E8D28 &>(*listener);
    switch (value) {
        default:
        sub_DllField_00000330(0, 0, 0);
        break;
        case 3:
        self.m_E8 = 0x60026;
        sub_DllField_00000328(0x60026, 0, -1, 0);
        result = 0;
        return result;
        case 6:
        case 5:
        if (!(sub_DllField_00000AD8(self.m_E8, -1) != 0)) {
            result = 1;
            return result;
        }
        break;
    }
    return 0;
}

//@flags: fpreg
//! DllField:0x000D9960 sub_DllField_000D9960
#include "types.h"
#include "DllField/FieldK.h"
#include "DllField/FieldTrainerEye.h"
#include "proto/sub_DllField_00000EC0.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_0008D428.h"

extern "C" u16 sub_DllField_000D9960(FieldTblUser *self, s32 key) {
    u32 id = sub_DllField_0008D428(self, key);
    if (id == 0xffffffff) {
        return 0;
    }
    u32 kind;
    if (sub_DllField_00000D88(self->m_08, 0xAA0) != 0) {
        kind = 9;
    } else {
        kind = sub_DllField_00000EC0(self->m_04);
        if (kind >= 9) {
            sub_DllField_00000330(0, 0, 0);
            kind = 0;
        }
    }
    return data_DllField_000F1E24[id].m_0e[kind];
}

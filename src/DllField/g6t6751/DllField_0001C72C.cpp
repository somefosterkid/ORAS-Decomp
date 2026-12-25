//@flags: fpreg
//! DllField:0x0001C72C sub_DllField_0001C72C
#include "types.h"
#include "DllField/Unk_DllField_vtable_001072DC.h"
#include "DllField/sub_DllField_0008BC18.h"
#include "DllField/sub_DllField_0008BD00.h"
#include "DllField/sub_DllField_0008BDB8.h"

extern "C" s32 sub_DllField_0001C72C(Unk_DllField_vtable_001072DC *self) {
    void *param = self->m_value1C;
    u8 kind;
    switch (self->m_value4) {
        case 0:
        if (sub_DllField_0008BDB8(self, param) == 0) break;
        self->m_value4++;
        self->m_2c = 0;
        case 1:
        if (sub_DllField_0008BD00(self->m_24, 0) == 0) break;
        self->m_value4++;
        self->m_2c = 0;
        case 2:
        kind = self->m_24->m_5c;
        if (sub_DllField_0008BC18(self, param, kind) == 0) break;
        if (!((u32) kind <= 2U)) {
            self->m_value4++;
            self->m_2c = 0;
        } else {
            return 1;
        case 3:;
        }
        if (self->m_30 == 0) break;
        self->m_30 = 0;
        self->m_value4 = 0;
        break;
    }
    return 0;
}

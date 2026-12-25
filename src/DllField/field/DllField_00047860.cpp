//@flags: fpreg
//! DllField:0x00047860 sub_DllField_00047860
#include "types.h"
#include "DllField/Unk_DllField_0008DC1C.h"
#include "DllField/sub_DllField_0008DC1C.h"
#include "DllField/FieldBatch26A74.h"
#include "DllField/sub_DllField_00000558.h"

extern "C" u32 sub_DllField_00047860(FieldEvTable *self) {
    if (self->m_d8 != 0) {
        bool done = true;
        u32 i = 0;
        for (; i < self->m_dc; ) {
            sub_DllField_0008DC1C(self, i);
            u32 next = i + 1;
            if (self->m_d8[i].m_0 != 0) {
                done = false;
            }
            i = next;
        }
        if (!done) {
            return 0;
        }
        sub_DllField_000002D8(self->m_d8);
        i = 0;
        self->m_d8 = 0;
        do {
            Unk_DllField_TableObj *obj = self->m_34[i];
            if (obj != 0) {
                obj->vf04();
            }
            i = i + 1;
        } while (i < 0x29);
        u32 *state = &self->m_1c;
        *state = 0;
        if (self->m_c != 0) {
            self->m_c->vf04();
        }
        sub_DllField_00000558(self->m_8);
    }
    return 1;
}

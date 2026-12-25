//@flags: fpreg
//! DllTrainerCase:0x00001F88 sub_DllTrainerCase_00001F88
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000448.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000450.h"
#include "gdata/DllTrainerCase.h"

extern "C" void sub_DllTrainerCase_00001F88(Unk_DllTrainerCase_vtable_00004698 *self) {
    if (self->m_174 != 0) {
        s32 i = 0;
        do {
            sub_DllTrainerCase_00000448(self->m_78->m_38, data_DllTrainerCase_00004000[i], 0);
            if (self->m_178[i] != 0) {
                delete self->m_178[i];
                self->m_178[i] = 0;
            }
            i += 1;
        } while (i < 2);
        s32 j = 0;
        do {
            if (self->m_16c[j] != 0) {
                sub_DllTrainerCase_00000450(self->m_78->m_38, self->m_16c[j]);
                if (self->m_16c[j] != 0) {
                    delete self->m_16c[j];
                    self->m_16c[j] = 0;
                }
            }
            j += 1;
        } while (j < 2);
        if (self->m_174 != 0) {
            delete self->m_174;
            self->m_174 = 0;
        }
    }
}

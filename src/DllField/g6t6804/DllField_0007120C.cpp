//@flags: O2
//! DllField:0x0007120C f_DllField_00071164
#include "types.h"
#include "DllField/Unk_DllField_BatchObjs_g6t6804.h"

extern "C" void f_DllField_00071164(Unk_DllField_0007120C_Self *self, s32 value) {
    Unk_DllField_0007120C_Table *table;
    u32 index;

    if (self->m_24 != 0) {
        table = self->m_24->m_4;
        if (table != 0) {
            index = 0;
            do {
                if (table->m_84[index] != 0) {
                    if (value != 0) {
                        table->m_84[index]->m_38EE = 1;
                    } else {
                        table->m_84[index]->m_38ED = 1;
                    }
                }
                index += 1;
            } while (index < 3U);
        }
    }
}

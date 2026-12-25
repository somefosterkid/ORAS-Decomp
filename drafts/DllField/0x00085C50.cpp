//@flags: fpreg
//! DllField:0x00085C50 sub_DllField_00085C50
#include "DllField/Unk_DllField_00034B24.h"

extern "C" void sub_DllField_00085C50(Unk_DllField_00034B24_Work *self) {
    if (self->m_18 != 0) {
        for (u32 i = 0; i < self->m_20; i++) {
            Unk_main_vtable_005DDA20 *e = self->m_18[i];
            if (e != 0) {
                u32 n = data_DllField_000F30D4[self->m_1c[i]].m_0 + 1;
                for (u32 j = 0; j < n; j++) {
                    sub_DllField_00001768(&e[j], 1);
                }
                sub_DllField_00001760(self->m_18[i], sub_00374EE0);
                self->m_18[i] = 0;
            }
        }
        sub_DllField_00000530(self->m_18);
        self->m_18 = 0;
        sub_DllField_000002D8(self->m_1c);
        self->m_1c = 0;
    }
    for (u32 i = 0; i < 2; i++) {
        Unk_main_vtable_005DDA20 *e = self->m_24[i];
        if (e != 0) {
            u32 n = data_DllField_000F30D4[self->m_4[i]].m_0 + 1;
            for (u32 j = 0; j < n; j++) {
                sub_DllField_00001768(&e[j], 1);
            }
            sub_DllField_00001760(self->m_24[i], sub_00374EE0);
            self->m_24[i] = 0;
        }
    }
}

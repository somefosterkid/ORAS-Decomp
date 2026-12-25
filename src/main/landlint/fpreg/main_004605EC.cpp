//@flags: fpreg
//! 0x004605EC sub_main_004605EC
#include "types.h"
#include "Unk_main_vtable_005E0A1C.h"
#include "Unk_main_vtable_005DC884.h"
#include "main/sub_main_00100218.h"

extern "C" void sub_main_004605EC(Unk_main_vtable_005E0A1C *self, u8 *key, u8 *name) {
    nn::os::CriticalSection *lock = &self->m_304;
    sub_00160294(lock);
    if (self->m_311 == 0) {
        u32 i = 0;
        self->m_310 = 1;
        do {
            if ((*name == 0) && (*key == 0)) {
            } else {
                if ((sub_main_00100218(name, self->m_8[i].m_0, 0x12) == 0) && (sub_main_00100218(key, self->m_8[i].m_12, 0x81) == 0)) {
                    self->m_300 = self->m_8[i].m_94 | self->m_300;
                }
            }
            i += 1;
        } while (i < 5U);
    }
    sub_0016035C(lock);
}

//! 0x00475940 sub_main_00475940
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "main/sub_main_003C361C.h"
#include "main/data_0058A8DC.h"

extern "C" void sub_main_00475940(Unk_main_vtable_005E0EF0 *self) {
    u8 value;
    s32 i;
    u8 work[16];

    if (self->m_20 != 0 && self->m_26c == 0) {
        i = 0;
        do {
            const char *key = data_0058A8DC[i];
            value = sub_main_003C361C(self->m_20, work, key);
            self->m_keyFlags[i++] = value;
        } while (i < 0x14);
        self->m_26c = 1;
    }
}

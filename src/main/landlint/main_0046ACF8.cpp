//! 0x0046ACF8 sub_main_0046ACF8
#include "types.h"
#include "gdata/main/data_00589CF4.h"
#include "main/sub_main_0046ACF8.h"

extern "C" void sub_main_0046ACF8(Unk_main_vtable_005E0E38 *self, Unk_main_vtable_005E0E38::Filter filter) {
    s32 i = 0;
    while (true) {
        if (self->m_filters[i] == filter) {
            self->m_filters[i] = data_00589CF4;
            return;
        }
        i = i + 1;
        if (0x10 <= i) return;
    }
}

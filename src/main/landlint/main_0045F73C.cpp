//! 0x0045F73C sub_main_0045F73C
#include "types.h"
#include "main/Unk_sub_main_0045F718.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_0045F73C(Unk_main_0045F718 *self, u32 index, s8 value) {
    if (index < 6U) {
        self->m_A[index] = value;
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}

//! 0x004EDC68 sub_main_004EDC68
#include "types.h"
#include "main/Unk_sub_main_004EDC68_Arg0.h"
#include "main/sub_main_0014EA9C.h"
extern "C" u16 sub_main_004EDC68(Unk_sub_main_004EDC68_Arg0 *self, u32 index) {
    if (index >= self->m_8 >> 1) {
        sub_main_0014EA9C(0, 0, 0);
        return 0;
    }
    return (self->m_4)[index];
}

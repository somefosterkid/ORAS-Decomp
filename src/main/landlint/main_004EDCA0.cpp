//! 0x004EDCA0 sub_main_004EDCA0
#include "types.h"
#include "main/Unk_sub_main_004EDCA0_Arg0.h"
#include "main/sub_main_0014EA9C.h"
extern "C" u16 sub_main_004EDCA0(Unk_sub_main_004EDCA0_Arg0 *self, u32 index) {
    if (index >= self->m_10 >> 1) {
        sub_main_0014EA9C(0, 0, 0);
        return 0;
    }
    return (self->m_c)[index];
}

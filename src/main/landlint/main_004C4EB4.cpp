//! 0x004C4EB4 sub_main_004C4EB4
#include "types.h"
#include "main/Unk_sub_main_004C4EB4_Arg0.h"
#include "main/sub_main_0014EA9C.h"
extern "C" s32 sub_main_004C4EB4(Unk_sub_main_004C4EB4_Arg0 *self) {
    s32 idx = self->m_2c;
    if ((self->m_20)[idx * 28 + 16] == 0) {
        sub_main_0014EA9C(0, 0, 0);
    }
    return *(s32 *)(self->m_20 + idx * 28 + 8);
}

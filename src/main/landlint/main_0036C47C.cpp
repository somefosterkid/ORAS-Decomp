//! 0x0036C47C sub_main_0036C47C
#include "types.h"
#include "main/Unk_main_struct_0036C360.h"
#include "main/sub_main_001F4318.h"
#include "main/sub_main_0054010C.h"
#include "gdata/main.h"

extern "C" s32 sub_main_0036C47C(Unk_main_struct_0036C360* self)
{
    Unk_main_struct_0036C360_State* state = &self->m_state10a00;  // needed for the match
    if (state->m_44 != 0) {
        s32 r = sub_main_001F4318(&data_005A569C);
        if ((s32)(r & 0x80000000) >= 0) {
            return 0;
        }
        if (sub_main_0054010C(r) == 0) {
            return 0xA;
        }
    }
    return 0xB;
}

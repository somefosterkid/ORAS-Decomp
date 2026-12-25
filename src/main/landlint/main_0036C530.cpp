//! 0x0036C530 sub_main_0036C530
#include "types.h"
#include "main/Unk_main_struct_0036C360.h"
#include "main/sub_main_0010EC9C.h"
#include "main/sub_main_0054010C.h"
#include "Unk_main_small_00353EDC.h"

extern "C" s32 sub_main_0036C530(Unk_main_struct_0036C360* self)
{
    Unk_main_struct_0036C360_State* state = &self->m_state10a00;  // needed for the match
    if (state->m_44 != 0) {
        s32 r = sub_main_0010EC9C(data_006173F0.m_5c);
        s32 failed = r & 0x80000000;
        state->m_result40.m_value = r;
        if (failed >= 0) {
            self->m_state10a00.m_44 = 0;
            return 0;
        }
        if (sub_main_0054010C(r) == 0) {
            return 0xA;
        }
        return 0xB;
    }
    return 0xB;
}

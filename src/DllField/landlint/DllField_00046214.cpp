//! DllField:0x00046214 sub_DllField_00046214
#include "types.h"
#include "DllField/Unk_DllField_struct_00046214.h"

//! DllField:0x00046214 sub_DllField_00046214
extern "C" s32 sub_DllField_00046214(Unk_DllField_struct_00046214 *arg0) {
    s16 *at_1;
    s32 temp_r1;
    arg0->m_12 = (u8) arg0->m_a;
    {
        at_1 = (s16 *)(&arg0->m_10);
        *at_1 = 0;
    }
    Unk_DllField_struct_00046214 *a_97 = arg0;
    temp_r1 = a_97->m_c;
    if ((s32) (temp_r1 + 1) >= 0) {
        arg0->m_c = (s32) (temp_r1 + 1);
    }
    return 1;
}

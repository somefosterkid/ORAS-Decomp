//! 0x00346978 sub_main_00346978
#include "types.h"
#include "main/sub_main_00453334.h"
#include "main/Unk_main_struct_00346978.h"
#include "main/Unk_main_struct_00346978_4.h"

extern "C" s32 sub_main_00346978(Unk_main_struct_00346978 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = arg0->m_1e4;
    if ((temp_r2 != 4) && (temp_r2 != 2)) {
        return sub_main_00453334(arg0->m_1ec, arg0->m_4[arg1].m_0, 0xB);
    }
    return -1;
}

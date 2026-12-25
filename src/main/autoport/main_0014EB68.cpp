//! 0x0014EB68 sub_main_0014EB68
#include "types.h"
#include "main/sub_main_0014EB68.h"
#include "proto/sub_main_001687C0.h"
#include "main/Unk_main_Global_00617A04.h"

extern "C" s32 sub_main_0014EB68(s32 id, s32 flag) {
    s32 id_c = id;
    return sub_main_001687C0(data_00617A04.m_14, id_c, flag);
}

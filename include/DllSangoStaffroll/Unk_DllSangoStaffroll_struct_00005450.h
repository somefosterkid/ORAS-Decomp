#ifndef INCLUDE_DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_STRUCT_00005450_H
#define INCLUDE_DLLSANGOSTAFFROLL_UNK_DLLSANGOSTAFFROLL_STRUCT_00005450_H

#include "types.h"

struct Unk_DllSangoStaffroll_struct_00005450_2C;
struct Unk_DllSangoStaffroll_struct_00005450_34;

// state of the staff roll step (DllSangoStaffroll:0x00005450): the step state and counter at 0x3C/0x40, the two objects it writes at 0x2C and 0x34
struct Unk_DllSangoStaffroll_struct_00005450 {
    u8 pad_0[0x2C];
    Unk_DllSangoStaffroll_struct_00005450_2C *m_2c;
    u8 pad_30[0x4];
    Unk_DllSangoStaffroll_struct_00005450_34 *m_34;
    u8 pad_38[0x4];
    s32 m_3c;
    s32 m_40;
    u8 pad_44[0x1];
    u8 m_45;
};

#endif

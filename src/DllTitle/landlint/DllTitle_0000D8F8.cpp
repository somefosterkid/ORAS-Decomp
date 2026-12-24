//! DllTitle:0x0000D8F8 sub_DllTitle_0000D8F8
#include "types.h"
#include "DllTitle/Unk_DllTitle_struct_0000D8F8.h"

extern "C" u8 data_DllTitle_0001E000[3][0x25];
extern "C" Unk_DllTitle_struct_0000D8F8_Func data_DllTitle_00008338;
extern "C" Unk_DllTitle_struct_0000D8F8_Func data_DllTitle_0000C0B0;
extern "C" Unk_DllTitle_struct_0000D8F8_Func data_DllTitle_000045C0;
extern "C" Unk_DllTitle_struct_0000D8F8_Func data_DllTitle_0000833C;
extern "C" Unk_DllTitle_struct_0000D8F8_Func data_DllTitle_0000C0B4;
extern "C" Unk_DllTitle_struct_0000D8F8_Func data_DllTitle_000045C4;

extern "C" s32 sub_DllTitle_0000D8F8(Unk_DllTitle_struct_0000D8F8 *arg0)
{
    Unk_DllTitle_struct_0000D8F8_Command command;
    if (arg0->m_34 == 0) {
        return -1;
    }
    if (arg0->m_20 != arg0->m_24) {
        return -3;
    }
    if (arg0->m_28 - 0xC >= 0x25 || arg0->m_2c < 0xC || arg0->m_2c > 0x30) {
        return -4;
    }
    s32 result = 0;
    u32 first0 = data_DllTitle_0001E000[0][arg0->m_28 - 0xC];
    u32 first1 = data_DllTitle_0001E000[1][arg0->m_28 - 0xC];
    u32 second0 = data_DllTitle_0001E000[0][arg0->m_2c - 0xC];
    u32 second1 = data_DllTitle_0001E000[1][arg0->m_2c - 0xC];
    const u8 *table = data_DllTitle_0001E000[2];
    if ((arg0->m_30 & 1) && first0 != 0 && first1 != 0) {
        result = 1;
        command.m_0 = arg0->m_0;
        command.m_4 = arg0->m_c;
        command.m_8 = arg0->m_18;
        command.m_c = arg0->m_1c;
        command.m_10 = first0;
        command.m_14 = first1;
        command.m_18 = table;
        if (arg0->m_20 <= 0x100) {
            if (arg0->m_34 == 1) {
                data_DllTitle_00008338(&command);
            }
        } else if (arg0->m_20 <= 0x200) {
            if (arg0->m_34 == 1) {
                data_DllTitle_0000C0B0(&command);
            }
        } else if (arg0->m_20 <= 0x400) {
            if (arg0->m_34 == 1) {
                data_DllTitle_000045C0(&command);
            }
        } else {
            return -5;
        }
    }
    if ((arg0->m_30 & 2) && second0 != 0 && second1 != 0) {
        result |= 2;
        command.m_0 = arg0->m_4;
        command.m_4 = arg0->m_10;
        command.m_8 = arg0->m_18 >> 1;
        command.m_c = arg0->m_1c >> 1;
        command.m_10 = second0;
          u32 second_1 = second1;
          command.m_14 = second_1;
        command.m_18 = table;
        if (arg0->m_20 <= 0x100) {
            if (arg0->m_34 == 1) {
                data_DllTitle_0000833C(&command);
            }
        } else if (arg0->m_20 <= 0x200) {
            if (arg0->m_34 == 1) {
                data_DllTitle_0000C0B4(&command);
            }
        } else if (arg0->m_20 <= 0x400) {
            if (arg0->m_34 == 1) {
                data_DllTitle_000045C4(&command);
            }
        } else {
            return -5;
        }
        command.m_0 = arg0->m_8;
        command.m_4 = arg0->m_14;
        if (arg0->m_20 <= 0x100) {
            s32 val = 1;
            if (arg0->m_34 == val) {
                data_DllTitle_0000833C(&command);
            }
        } else if (arg0->m_20 <= 0x200) {
            s32 val_2 = 1;
            if (arg0->m_34 == val_2) {
                data_DllTitle_0000C0B4(&command);
            }
        } else if (arg0->m_20 <= 0x400) {
            if (arg0->m_34 == 1) {
                data_DllTitle_000045C4(&command);
            }
        } else {
            return -5;
        }
    }
    return result;
}

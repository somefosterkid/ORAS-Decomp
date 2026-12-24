//! DllConfig:0x000005B0 sub_DllConfig_000005B0
#include "types.h"
#include "DllConfig/sub_DllConfig_00000190.h"
#include "DllConfig/Unk_DllConfig_struct_000005B0.h"
#include "DllConfig/Unk_DllConfig_struct_000005B0_1C.h"

extern "C" s32 sub_DllConfig_00000180(u32 a, u32 b, u32 c);
#include "proto/sub_DllConfig_00000188.h"

extern "C" s32 sub_DllConfig_00000198(s32, int, int);
extern "C" s32 sub_DllConfig_000001A0(s32);
extern "C" s32 sub_DllConfig_000001A8(s32);
extern "C" s32 sub_DllConfig_000001B0(s32);
extern "C" u32 sub_DllConfig_000001B8(s32);

extern "C" s32 sub_DllConfig_000005B0(Unk_DllConfig_struct_000005B0 *arg0) {
    u8 temp_r0;
    Unk_DllConfig_struct_000005B0_1C *temp_r5;
    Unk_DllConfig_struct_000005B0_1C *temp_r5_2;
    Unk_DllConfig_struct_000005B0_1C *temp_r5_3;
    temp_r0 = arg0->m_2c;
    switch (temp_r0) {
        default:
        sub_DllConfig_00000180(0, 0, 0);
        for (;;) {
            return 1;
            case 0:
            temp_r5 = arg0->m_1c;
            sub_DllConfig_00000190(&temp_r5->m_14, sub_DllConfig_00000188(temp_r5, 0), 0x47);
            sub_DllConfig_00000198(temp_r5->m_1a0, 0, 0xA);
            sub_DllConfig_000001A0(temp_r5->m_19c);
            sub_DllConfig_00000198(temp_r5->m_1a0, 0, 0xA);
            sub_DllConfig_000001A0(temp_r5->m_19c);
            sub_DllConfig_000001A8(temp_r5->m_19c);
            temp_r5->m_1a8 = 0;
            arg0->m_2c = (u8) ((arg0->m_2c + 1));
            case 1:
            temp_r5_2 = arg0->m_1c;
            if (!(sub_DllConfig_000001B0(temp_r5_2->m_1a0) == 0)) {
                if (!(sub_DllConfig_000001B8(temp_r5_2->m_1a0) & 0xFF)) break;
            }
            temp_r5_3 = arg0->m_1c;
            if (!(sub_DllConfig_000001B0(temp_r5_3->m_1a0) == 0)) {
                if ((u8)sub_DllConfig_000001B8(temp_r5_3->m_1a0) == 1) {
                    arg0->m_21 = 0;
                    continue;
                }
            }
            return 0;
        }
    }
    arg0->m_21 = 1;
    return 1;
}

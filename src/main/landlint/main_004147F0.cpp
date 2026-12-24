//! 0x004147F0 sub_main_004147F0
#include "types.h"
#include "glob/Unk_data_0062AC90.h"
#include "gdata/main/glob_Unk_data_0062AC90.h"
#include "proto/sub_main_00102DEC.h"
extern u16 data_0068DE0A[];
extern const u16 *data_0062AC78;
extern u16 data_005B0870[];
u32 Unk_WStrLen(const u16 *s);  // 0x001003E8
extern "C" u16 *sub_main_001003CC(u16 *dst, const u16 *src);
extern "C" s32 sub_main_004147F0()
{
    if (data_0062AC90.m_4 == 0) {
        if (data_0062AC90.m_1 == 0) {
            sub_main_001003CC(data_0068DE0A, data_0062AC78);
            sub_main_00102DEC(data_0068DE0A, data_005B0870);
            data_0062AC90.m_1 = 1;
        }
        data_0062AC90.m_10 = Unk_WStrLen(data_0068DE0A);
        data_0062AC90.m_4 = 1;
    }
    return data_0062AC90.m_10;
}

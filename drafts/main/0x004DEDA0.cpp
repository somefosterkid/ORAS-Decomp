//@flags: fpreg
//! 0x004DEDA0 sub_main_004DEDA0
#include "types.h"
#include "main/Unk_GridShape_004DEDA0.h"

extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" const u8 data_00581EC0[];
extern "C" const u8 data_00581ED5[];
extern "C" const u8 data_00581EF2[];
extern "C" const u8 data_00581F07[];
extern "C" const u8 data_00581F24[];

static __forceinline u32 LargerSide(const Unk_GridSource_004DEDA0 *const &src) {
    u32 a = src->m_150;
    u32 b = src->m_151;
    return b >= a ? b : a;
}

static __forceinline bool IsUpright(u32 dir) {
    return dir == 0 || dir == 1;
}

static __forceinline bool IsSideways(u32 dir) {
    return dir == 2 || dir == 3;
}

static __forceinline u32 Width(const Unk_GridSource_004DEDA0 *src, u32 dir) {
    if (dir < 4) {
        return !IsUpright(dir) && IsSideways(dir) ? src->m_151 : src->m_150;
    }
    return LargerSide(src);
}

static __forceinline u32 Height(const Unk_GridSource_004DEDA0 *src, u32 dir) {
    if (dir < 4) {
        return !IsUpright(dir) && IsSideways(dir) ? src->m_150 : src->m_151;
    }
    return LargerSide(src);
}

static __forceinline s32 Origin(s32 size) {
    if (size % 2 == 1) {
        return -(size / 2);
    }
    return 1 - size / 2;
}

extern "C" void sub_main_004DEDA0(const Unk_GridSource_004DEDA0 *src, u32 dir, Unk_GridCells_004DEDA0 *out) {
    out->m_4 = Origin(Width(src, dir));
    u32 dir_in = dir;
    out->m_6 = Origin(Height(src, dir_in));
    Unk_GridCells_004DEDA0 * out_in = out;
    f32 val = (f32)(out_in->m_4 * 18);
    f32 val_2 = (f32)(out_in->m_6 * 18);
    out_in->m_8 = Unk_GridPos_004DEDA0(val, val_2);
    out->m_10 = Width(src, dir);
    out->m_12 = Height(src, dir);
    out->m_0 = -1;
    if (src->m_150 != src->m_151 && dir >= 4) {
        if (out->m_10 > 5) {
            sub_main_0011F074(0, 0, 0);
        }
        if (out->m_12 > 5) {
            sub_main_0011F074(0, 0, 0);
        }
        u32 h = src->m_151;
        const u8 *table;
        if (((u32) (src->m_150)) == 1 && h == 3) {
            table = data_00581EC0;
        } else if (((u32) (src->m_150)) == 1 && h == 2) {
            table = data_00581F07;
        } else if (((u32) (src->m_150)) == 2 && h == 3) {
            table = data_00581ED5;
        } else if (((u32) (src->m_150)) == 3 && h == 1) {
            table = data_00581EF2;
        } else {
            sub_main_0011F074(0, 0, 0);
            table = data_00581F24;
        }
        s32 side = out->m_10;
        side = side > out->m_12 ? side : out->m_12;
        for (u32 y = 0; y < out->m_12; y++) {
            for (u32 x = 0; x < out->m_10; x++) {
                switch (dir) {
                case 4:
                    out->m_14[y * out->m_10 + x] = table[y * side + x];
                    break;
                case 5:
                    out->m_14[y * out->m_10 + x] = table[y * side + (side - x - 1)];
                    break;
                case 6:
                    out->m_14[y * out->m_10 + x] = table[(side - y - 1) * side + x];
                    break;
                case 7:
                    out->m_14[y * out->m_10 + x] = table[(side - y - 1) * side + (side - x - 1)];
                    break;
                }
            }
        }
    } else {
        for (u32 y = 0; y < out->m_12; y++) {
            for (u32 x = 0; x < out->m_10; x++) {
                out->m_14[y * out->m_10 + x] = 1;
            }
        }
    }
}

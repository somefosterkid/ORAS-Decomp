//@flags: fpreg
#include "types.h"
#include "Vec3.h"
#include "gdata/main.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_CellGrid.h"
//! 0x00403DAC sub_main_00403DAC
extern "C" s32 sub_main_00403DAC(Unk_main_CellGrid **cellGrid, const Vec3 *vec3) {
    Unk_main_CellGrid **cellGrid2 = cellGrid;  // needed for the match
    const Vec3 *vec32 = vec3;  // needed for the match
    u16 value;
    u32 index;
    u32 value2;
    u32 value3;
    u32 value4;
    u32 value5;
    value = (*cellGrid2)->m_w;
    value3 = (u32) (vec32->x * 0.055555556f);
    value4 = value3;
    value5 = (u32) (vec32->z * 0.055555556f);
    if ((u32) value > value4 && (u32) (*cellGrid2)->m_h > value5) {
        value2 = ((u32 *) ((*cellGrid2) + 1))[((value5 * value) + value4)];
        index = value2 >> 0x18;
        if (index < 0x100U) {
            return data_005860E4[index] | (value2 & ~7);
        }
        sub_00126174(0, 0, 0);
    }
    return -1;
}

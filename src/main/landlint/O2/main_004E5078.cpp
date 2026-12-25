//@flags: O2
//! 0x004E5078 sub_main_004E5078
#include "types.h"
#include "main/Unk_batch_004D3964.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" u16 sub_main_004E5078(const Unk_004E5078_Grid *grid, u32 value, u32 value2) {
    u32 value3 = value2;  // needed for the match
    u32 value4;
    u32 value5;
    value5 = value;
    value4 = value3;
    if (value >= (u32) (grid->m_e * 4)) {
        sub_00126174(0, 0, 0);
        value5 = 0;
    }
    if (value4 >= (u32) (grid->m_10 * 4)) {
        sub_00126174(0, 0, 0);
        value4 = 0;
    }
    return grid->m_14[value5 + (grid->m_e * value4 * 4)];
}

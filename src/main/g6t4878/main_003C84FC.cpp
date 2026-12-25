//@flags: fpreg
//! 0x003C84FC sub_main_003C84FC
#include "types.h"
#include "glob/Unk_data_00586AE8.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" Unk_data_00586AE8 data_00586AE8;

extern "C" u32 sub_main_003C84FC(u32 index, s32 value)
{
    if (index >= 3U) {
        sub_00126174(0, 0, 0);
        index = 0;
    }
    switch (value) {
    case 0xB: return (&data_00586AE8)[index].m_14;
    case 0xC: return (&data_00586AE8)[index].m_15;
    case 0xD: return (&data_00586AE8)[index].m_16;
    case 0xE: return (&data_00586AE8)[index].m_18;
    default: sub_00126174(0, 0, 0); return 0;
    }
}

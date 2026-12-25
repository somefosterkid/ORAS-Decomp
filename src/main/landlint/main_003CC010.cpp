//! 0x003CC010 sub_main_003CC010
#include "types.h"
#include "gdata/main/glob_Unk_data_0058201C.h"

extern "C" Unk_data_0058201C *sub_main_003CC010(u32 index)
{
    Unk_data_0058201C *row;

    if (!(index < 0x55)) {
        row = 0;
    }
    else {
        row = &data_0058201C[index];
    }
    return row;
}

//! 0x003CAB6C sub_main_003CAB6C
#include "types.h"
#include "main/sub_main_0014EA9C.h"
extern const u16 data_00581FCA[];
extern "C" u16 sub_main_003CAB6C(u32 index)
{
    if (index >= 30) {
        sub_main_0014EA9C(0, 0, 0);
        return 863;
    }
    return data_00581FCA[index];
}

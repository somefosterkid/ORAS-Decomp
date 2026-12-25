//! 0x004596D4 sub_main_004596D4
#include "types.h"
#include "main/sub_main_004596D4.h"
#include "main/Unk_BoxStorage.h"
#include "proto/sub_main_0011F074.h"
#include "main/Unk_main_PlayData.h"
extern "C" s32 sub_main_004596D4(Unk_BoxStorage *boxStorage, u32 value, u32 value2, Unk_main_vtable_005DE8D4 *mon, s32 value3) {
    Unk_BoxStorage *boxStorage2 = boxStorage;  // needed for the match
    u32 value4 ;
    value4 = value;
    u32 index = value2;  // needed for the match
    if (value4 >= 0x1FU) {
        sub_main_0011F074(0, 0, 0);
    }
    if (index >= 0x1EU) {
        sub_main_0011F074(0, 0, 0);
    }
    u32 index2 = value4;  // needed for the match
    mon->Load(&boxStorage2->m_boxes[index2][index]);
    if ((sub_004D3078(mon) != 0) || ((value3 == 0) && (sub_main_004D3024(mon, 2) != 0))) {
        return 0;
    }
    return 1;
}

//! 0x004E8938 sub_main_004E8938
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_RecordList_0045A9F4.h"
extern "C" const void *sub_main_004E81F8(Unk_main_RecordList_0045A9F4 *self, u32 id, s32 *current);

// is the record id in the list (0xFFFF: none); two parameters: r2 is written before it is read, and sub_main_004E81F8
// takes three, so nothing passes r3 on
extern "C" s32 sub_main_004E8938(Unk_main_RecordList_0045A9F4 *self, u32 id) {
    if (id == 0xFFFF) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return sub_main_004E81F8(self, id, 0) != 0;
}

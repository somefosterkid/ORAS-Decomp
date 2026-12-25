//! 0x004D09C8 sub_main_004D09C8
#include "types.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_003B1108.h"
#include "main/sub_main_003B1290.h"
extern "C" s32 sub_main_004D09C8(s32, Unk_main_vtable_005DE8D4 *mon) {
    sub_main_003B1108(sub_main_00153310(mon));
    s32 result = sub_main_003B1290();
    if (result != 0) {
        result = 1;
    }
    return result;
}

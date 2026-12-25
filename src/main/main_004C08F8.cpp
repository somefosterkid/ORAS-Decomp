//! 0x004C08F8 sub_main_004C08F8
#include "types.h"
#include "main/Unk_sub_004C0540_Arg0.h"
#include "main/sub_main_004BFB3C.h"

extern "C" s32 sub_main_004C08F8(Unk_sub_004C0540_Arg0 *reader, s32 index) {
    Unk_SndStringSection *section = reader->m_38;
    if (section == 0) {
        return -1;
    }
    return sub_main_004BFB3C(section, 1, index);
}

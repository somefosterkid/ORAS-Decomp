//! 0x004C045C sub_main_004C045C
#include "types.h"
#include "main/Unk_sub_004C0540_Arg0.h"
#include "main/sub_main_004BF894.h"
#include "main/sub_main_004BFC24.h"

extern "C" u8 *sub_main_004C045C(Unk_sub_004C0540_Arg0 *reader, u32 id) {
    if (reader->m_38 == 0) {
        return 0;
    }
    s32 i = sub_main_004BF894(reader->m_3c, id);
    if (i == -1) {
        return 0;
    }
    return sub_main_004BFC24(reader->m_38, i);
}

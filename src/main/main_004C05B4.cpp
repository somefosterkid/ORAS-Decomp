//! 0x004C05B4 sub_main_004C05B4
#include "types.h"
#include "main/Unk_SoundArchiveFile.h"
#include "main/Unk_sub_004C0540_Arg0.h"
#include "main/sub_main_004BFAE0.h"

extern "C" u32 sub_main_004C05B4(Unk_sub_004C0540_Arg0 *reader) {
    return sub_main_004BFAE0(reader->m_3c)->count;
}

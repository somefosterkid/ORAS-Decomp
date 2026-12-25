//! 0x004C04A0 sub_main_004C04A0
#include "types.h"
#include "main/Unk_SoundArchiveFile.h"
#include "main/Unk_sub_004C0540_Arg0.h"
#include "main/sub_main_004BFAD4.h"

extern "C" u32 sub_main_004C04A0(Unk_sub_004C0540_Arg0 *reader) {
    return sub_main_004BFAD4(reader->m_3c)->count;
}

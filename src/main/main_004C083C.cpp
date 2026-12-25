//@flags: fpreg
//! 0x004C083C sub_main_004C083C
#include "types.h"
#include "main/Unk_SoundArchiveFile.h"
#include "main/Unk_sub_004C0540_Arg0.h"
#include "main/Unk_sub_0016B390_Arg2.h"
#include "main/Unk_sub_main_001768D4_Arg0.h"
#include "main/sub_main_004C083C.h"
#include "proto/sub_main_00176688.h"
#include "main/sub_main_001768D4.h"
#include "main/sub_main_004BFB14.h"
#include "main/sub_main_004BFD54.h"
#include "main/sub_main_004BFD60.h"
#include "main/sub_main_004BFCD4.h"
#include "main/sub_main_004BFC70.h"
#include "main/sub_main_004BFC50.h"

extern "C" u32 sub_main_004C083C(Unk_sub_004C0540_Arg0 *reader, u32 id, Unk_sub_0016B390_Arg2 *info) {
    Unk_sub_main_001768D4_Arg0 *sound = sub_main_00176688(reader->m_3c, id);
    if (sound == 0) { return 0; }
    if (!(sub_main_001768D4(sound) == 2)) { return 0; }
    if (reader->m_8 >= 0x02030100U) {
        Unk_SndDetail *detail = sub_main_004BFB14(sub_main_004BFD54(sound));
        if (detail == 0) { return 0; }
        u32 format = (u32) (detail->m_0 << 0x10) >> 0x18;
        if (!(format == 1)) { format = 0; }
        info->m_format = format;
        info->m_4 = detail->m_4;
        info->m_8 = detail->m_8;
    } else {
        Unk_SndSoundBlock *block = sub_main_004BFD60(sound);
        info->m_format = sub_main_004BFCD4(block);
        info->m_4 = sub_main_004BFC70(block);
        info->m_8 = sub_main_004BFC50(block);
    }
    return 1;
}

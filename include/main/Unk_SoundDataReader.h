#ifndef INCLUDE_MAIN_UNK_SOUNDDATAREADER_H
#define INCLUDE_MAIN_UNK_SOUNDDATAREADER_H

#include "types.h"
#include "Unk_main_vtable_005DC424.h"

// reads wave samples from a file stream (0x00331324)
struct Unk_SoundDataReader {
    Unk_main_vtable_005DC424 *m_stream;
    u8 unk_4[0x8];
    s32 m_c;
};

#endif

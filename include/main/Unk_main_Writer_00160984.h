#ifndef UNK_MAIN_WRITER_00160984_H
#define UNK_MAIN_WRITER_00160984_H
#include "types.h"
#include "proto/sub_001797F0.h"
// An object that serialises into the stream buffer at +8 (code.bin 0x00160984 writes one bool).
struct Unk_main_Writer_00160984 {
    u8 pad_0[8];
    Unk_StreamBuf *m_8;
};
#endif

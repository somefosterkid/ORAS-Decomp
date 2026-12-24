#ifndef INCLUDE_UNK_MAIN_LZSTREAM_H
#define INCLUDE_UNK_MAIN_LZSTREAM_H
#include "types.h"
// state of a streaming LZ decoder
struct Unk_main_LZStream {
    u8 *m_0;   // write position
    s32 m_4;   // bytes left to write
    s32 m_8;
    s32 m_c;   // copy length (and high offset bits)
    u8 m_10;   // length bytes still to read
    u8 m_11;   // flag bits
    u8 m_12;   // flag bits left
    u8 m_13;   // header bytes left
    u8 m_14;   // format variant
};
#endif

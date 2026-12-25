#ifndef INCLUDE_NW_SND_BANKFILEREADER_H
#define INCLUDE_NW_SND_BANKFILEREADER_H
#include "types.h"
// reader of a 'CBNK' bank file (name guessed from the magic; main:0x0014A53C is its constructor)
// the header in front of a block's body
struct Unk_BankBlockHeader {
    u32 m_0;   // signature
    u32 m_4;   // size
};
// the start of a binary sound file
struct Unk_BankFileHeader {
    u32 m_0;   // signature
    u32 m_4;
    u32 m_8;   // version
};
struct BankFileReader {
    const u8 *m_0;   // file header
    const u8 *m_4;   // info block body
    bool m_8;        // initialised
};
#endif

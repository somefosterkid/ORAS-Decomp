#ifndef INCLUDE_NW_SND_BANKFILEREADER_H
#define INCLUDE_NW_SND_BANKFILEREADER_H
#include "types.h"
// reader of a 'CBNK' bank file (name guessed from the magic; main:0x0014A53C is its constructor)
struct BankFileReader {
    const u8 *m_0;   // file header
    const u8 *m_4;   // info block body
    bool m_8;        // initialised
};
#endif

#ifndef UNK_CHARREADER_002B4268_H
#define UNK_CHARREADER_002B4268_H

#include "types.h"

// The character reader of 0x002B4268: steps through a u16 string and calls the handler of the character.
class Unk_CharReader_002B4268 {
public:
    s32 m_0[3];
    const u16 *m_c;   // text
    s32 m_10;         // position
    s32 m_14;         // length
};

typedef s32 (Unk_CharReader_002B4268::*Unk_CharHandler_002B4268)(s32 arg);

#endif

#ifndef MAIN_UNK_MAIN_BLOBKIND_H
#define MAIN_UNK_MAIN_BLOBKIND_H
#include "types.h"
// one packed kind byte of a blob record: low 2 bits and high 6 bits are read separately
struct Unk_main_BlobKind {
    u8 m_lo : 2;
    u8 m_hi : 6;
};
#endif

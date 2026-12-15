#ifndef UNK_REC80_H
#define UNK_REC80_H

#include "types.h"

// a 0x80-byte record (the checks compare a pointer with the end of one)
struct Unk_Rec80 {
    u8 m_data[0x80];
};

#endif

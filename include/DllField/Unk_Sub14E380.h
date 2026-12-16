#ifndef UNK_SUB14E380_H
#define UNK_SUB14E380_H

#include "types.h"

// Object returned by code.bin:0014E380; only the field at 0x1C is known.
class Unk_Sub14E380 {
public:
    u8 m_unk00[0x1C];
    void* m_1c;
};

#endif

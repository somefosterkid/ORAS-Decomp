#ifndef UNK_GET06_H
#define UNK_GET06_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_Get06 {
    u8 unk_00[6];
    u16 m_06;

    void GetValue(u16* out) const;
};

#endif

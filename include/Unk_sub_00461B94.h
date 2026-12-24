#ifndef UNK_SUB_00461B94_H
#define UNK_SUB_00461B94_H

#include "types.h"

// A member object whose out-of-line destructor does nothing (code.bin 0x00461B94: bx lr).
// Owner: DllUSSecretBase FieldUniqueSequence +0x58. Layout unknown: the owner keeps its pad after it.
struct Unk_sub_00461B94 {
    ~Unk_sub_00461B94();
};

#endif

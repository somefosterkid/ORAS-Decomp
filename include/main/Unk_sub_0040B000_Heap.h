#ifndef INCLUDE_MAIN_UNK_SUB_0040B000_HEAP_H
#define INCLUDE_MAIN_UNK_SUB_0040B000_HEAP_H

#include "types.h"

// the object sub_0040B000() points to (g6t8128): only its second virtual slot is known
struct Unk_sub_0040B000_Heap {
    virtual void v0();
    virtual void Free(void *p);
};

extern "C" Unk_sub_0040B000_Heap **sub_0040B000();

#endif

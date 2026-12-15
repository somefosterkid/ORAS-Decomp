#ifndef UNK_RELEASABLE_H
#define UNK_RELEASABLE_H

#include "types.h"

// Interface whose second virtual slot releases the object. Names guessed.
struct Unk_Releasable {
    virtual void v0();
    virtual void Release(void* p);
};

#endif

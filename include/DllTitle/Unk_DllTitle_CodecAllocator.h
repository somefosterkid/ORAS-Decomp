#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_CODECALLOCATOR_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_CODECALLOCATOR_H

#include "types.h"
#include <stddef.h>

// The allocator the stream factories take: slot 0 gives a block (DllTitle:00018BBC, 00018F38). Names are guesses.
class Unk_DllTitle_CodecAllocator {
public:
    virtual void *Alloc(size_t size);
};

inline void *operator new(size_t size, Unk_DllTitle_CodecAllocator *allocator) throw() { return allocator->Alloc(size); }

#endif

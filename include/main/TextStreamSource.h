#ifndef MAIN_TEXTSTREAMSOURCE_H
#define MAIN_TEXTSTREAMSOURCE_H

#include "types.h"

// What the text stream format (Unk_main_vtable_005DEA20) reads its characters from: only the two slots it calls.
class TextStreamSource {
public:
    virtual u32 Read(void *out, u32 size) = 0;         // slot 0: the number of bytes read, 0 at the end
    virtual u32 Write(const void *data, u32 size) = 0;  // slot 1
};

#endif

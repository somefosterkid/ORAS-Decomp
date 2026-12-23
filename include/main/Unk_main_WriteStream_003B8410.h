#ifndef MAIN_UNK_MAIN_WRITESTREAM_003B8410_H
#define MAIN_UNK_MAIN_WRITESTREAM_003B8410_H
#include "types.h"
// output stream; only slot 1 (write a block) is used here, names are guesses
class Unk_main_WriteStream_003B8410 {
public:
    virtual void vf0();
    virtual s32 Write(const void *data, u32 size);
};
#endif

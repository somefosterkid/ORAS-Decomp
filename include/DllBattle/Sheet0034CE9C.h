// the 0x30-byte sheet object the btl::app screens hold, built by code.bin 0034CE9C
#ifndef DLLBATTLE_SHEET0034CE9C_H
#define DLLBATTLE_SHEET0034CE9C_H

#include "types.h"

struct Unk_main_Heap;

class Unk_main_Sheet0034CE9C {
public:
    Unk_main_Sheet0034CE9C(Unk_main_Heap *heap, void *device, u32 count, u32 b);
    virtual ~Unk_main_Sheet0034CE9C();  // slots 0,1
    u8 unk_4[0x2c];
};

#endif

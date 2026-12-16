#ifndef UNK_MAIN_VTABLE_005E1BF4_H
#define UNK_MAIN_VTABLE_005E1BF4_H
#include "types.h"

// Base class (destructor D1 at code.bin 0x0049ED80). Name is a guess.
void sub_0049ED80(void *obj);

struct Unk_main_vtable_005E1BF4 {
    virtual ~Unk_main_vtable_005E1BF4() { sub_0049ED80(this); }
    u8 unk_4[0x1d];  // typeinfer: highest offset the code touches
};

#endif

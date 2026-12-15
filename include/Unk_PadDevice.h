#ifndef UNK_PADDEVICE_H
#define UNK_PADDEVICE_H

#include "types.h"

// An input source the state object at code.bin 0x0034CC1C polls. Name and members guessed from its vtable use.
class Unk_PadDevice {
public:
    virtual ~Unk_PadDevice();
    virtual void vf2(s32 a, s32 b, s32 c);  // slot 2: hands over the two values and a signed flag
    virtual s32 vf3();  // slot 3
    virtual s32 vf4();
    virtual s32 vf5();
    virtual s32 vf6();
    virtual s32 vf7();
    virtual s32 vf8();  // slot 8
    virtual s32 vf9();  // slot 9
    virtual s32 vf10();  // slot 10
};

#endif

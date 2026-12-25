#ifndef INCLUDE_MAIN_UNK_MAIN_ANIMSOURCE_H
#define INCLUDE_MAIN_UNK_MAIN_ANIMSOURCE_H
#include "types.h"
// What an animation slot is given to play: slot 3 names its kind (code.bin 0x003790D4, 0x0037ABE0).
struct Unk_main_AnimSource {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual s32 GetKind();
};
#endif

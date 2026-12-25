#ifndef INCLUDE_MAIN_UNK_MAIN_ANIMSOURCE_H
#define INCLUDE_MAIN_UNK_MAIN_ANIMSOURCE_H
#include "types.h"
// What an animation slot is given to play: slot 3 names its kind (code.bin 0x003790D4, 0x0037ABE0).
struct Unk_main_AnimSource {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual s32 GetKind();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual s32 vf19();
    u8 unk_4[0x18];
    u8 m_1c;  // +0x1c
};
#endif

// the object whose slot 4 sub_main_0039A284 calls after looking an animation code up in a resource; names are guesses
#ifndef MAIN_UNK_MAIN_0039A284_H
#define MAIN_UNK_MAIN_0039A284_H

#include "types.h"

struct Unk_main_0039A284_Data {
    u8 m_0[0x30];
    u8 *m_30;   // +0x30: the block whose +4 is the table sub_main_004B9FBC searches
};

struct Unk_main_0039A284_Res {
    u8 m_0[0x40];
    Unk_main_0039A284_Data *m_40;
};

// the fifth argument of slot 4: two words the game passes by value on the stack (index, then the float)
struct Unk_main_0039A284_Play {
    s32 m_Index;
    f32 m_Value;
};

class Unk_main_0039A284_Obj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual __softfp void vf4(s32 a, s32 b, Unk_main_0039A284_Res *res, Unk_main_0039A284_Play play);
};

#endif

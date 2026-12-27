#ifndef INCLUDE_MAIN_UNK_MAIN_0045E030_H
#define INCLUDE_MAIN_UNK_MAIN_0045E030_H

#include "types.h"

// the object 0x0045E030 hands over to: only its tenth virtual is called
struct Unk_main_Proc0045E030 {
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
};

struct Unk_main_0045E030 {
    u8 pad_0[0x1C];
    Unk_main_Proc0045E030 *m_1C;    // the current one
};

extern "C" void sub_main_0045E030(Unk_main_0045E030 *self, Unk_main_Proc0045E030 *proc);

#endif

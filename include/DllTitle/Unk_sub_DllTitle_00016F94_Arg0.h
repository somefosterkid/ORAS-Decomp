#ifndef INCLUDE_UNK_SUB_DLLTITLE_00016F94_ARG0_H
#define INCLUDE_UNK_SUB_DLLTITLE_00016F94_ARG0_H

#include "types.h"

struct Unk_sub_DllTitle_00016F94_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void *owner);
    virtual void vf6(void *owner);
};

struct Unk_sub_DllTitle_00016F94_Arg0 {
    u8 unk_0[0x30];
    void *m_30;
    u8 unk_34[0x10];
    Unk_sub_DllTitle_00016F94_Listener *m_44;
};

#endif

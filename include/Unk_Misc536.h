#ifndef UNK_MISC536_H
#define UNK_MISC536_H

#include "types.h"

struct Unk_Misc536Target {
    virtual void vf0(int a, int b, int c, int d);
    virtual void vf1(int a, int b, int c, int d);
    virtual void vf2(int a, int b, int c, int d);
    virtual void vf3(long long a, int d);
};

// forwards a call to the wrapped target
struct Unk_Misc536Fwd {
    int m_0;
    Unk_Misc536Target *m_target;
    void Forward3(long long a, int d);
};

#endif

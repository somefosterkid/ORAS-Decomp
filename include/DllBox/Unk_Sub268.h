#ifndef INCLUDE_DLLBOX_UNK_SUB268_H
#define INCLUDE_DLLBOX_UNK_SUB268_H

#include "types.h"

extern "C" void sub_DllBox_00000268(void *p);

// the object DllBox:0x00001464 deletes; its destructor releases the first member (name is a guess)
struct Unk_DllBox_Sub268 {
    void *m_0;
    ~Unk_DllBox_Sub268() { sub_DllBox_00000268(m_0); }
};

#endif

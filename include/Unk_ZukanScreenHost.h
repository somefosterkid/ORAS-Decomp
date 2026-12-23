#ifndef UNK_ZUKANSCREENHOST_H
#define UNK_ZUKANSCREENHOST_H

#include "HeapNew.h"

// the Zukan screen's host heap: one more slot than the plain heap
struct Unk_ZukanScreenHost : public Unk_main_Heap {
    virtual u32 vf13();
};

#endif

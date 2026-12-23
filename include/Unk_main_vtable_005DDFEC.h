#ifndef UNK_MAIN_VTABLE_005DDFEC_H
#define UNK_MAIN_VTABLE_005DDFEC_H

#include "types.h"

class ModelCommand;

// The buffers of a model instance: made by 0x0039A310 (0x10 bytes, constructor inlined there), freed by the destructor.
struct Unk_main_vtable_005DDFEC {
    Unk_main_vtable_005DDFEC() : m_4(0), m_8(0), m_c(0) {}
    virtual ~Unk_main_vtable_005DDFEC();   // slots 0 and 1

    void *m_4;   // +0x4
    void *m_8;   // +0x8
    ModelCommand *m_c;   // +0xc, one per material
};

#endif

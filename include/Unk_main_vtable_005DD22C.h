#ifndef UNK_MAIN_VTABLE_005DD22C_H
#define UNK_MAIN_VTABLE_005DD22C_H

#include "types.h"

class Unk_main_vtable_005DD22C {
public:
    virtual ~Unk_main_vtable_005DD22C();

    void *m_handle;  // +0x4
    u32 m_count;     // +0x8, nonzero: m_handle is live (guess)
};

void sub_00139DA4(void *handle);

#endif

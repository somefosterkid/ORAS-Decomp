#ifndef UNK_MAIN_VTABLE_005DD22C_H
#define UNK_MAIN_VTABLE_005DD22C_H

#include "types.h"


class Unk_main_vtable_005DD22C {
public:
    Unk_main_vtable_005DD22C(void *source, u32 count);   // code.bin 0x0034FF20
    virtual ~Unk_main_vtable_005DD22C();

    void *m_handle;  // +0x4
    u32 m_count;     // +0x8, nonzero: m_handle is live (guess)
};

#include "proto/sub_00139DA4.h"

#endif

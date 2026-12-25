#ifndef INCLUDE_UNK_DLLCONTESTOHIROME_VTABLE_00003530_4_H
#define INCLUDE_UNK_DLLCONTESTOHIROME_VTABLE_00003530_4_H

#include "types.h"
#include "main/Unk_main_0049F088.h"

// The system part of the screen's owner: the heap and the input device.
struct Unk_OhiromeUi_Sys {
    Unk_main_Heap13 *m_heap;  // owner +0x1c
    u8 unk_4[0x298];
    void *m_device;                // owner +0x2b8
};

struct Unk_DllContestOhirome_vtable_00003530_4 {
    u8 unk_0[0x1c];
    Unk_OhiromeUi_Sys m_sys;
};

#endif

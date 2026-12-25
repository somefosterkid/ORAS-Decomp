#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_WORK_00013EB0_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_WORK_00013EB0_H

#include "types.h"

class Unk_main_Sheet0034CE9C;
struct Unk_main_Heap;

// the object DllBag:00013EB0 builds a button sheet for
struct Unk_DllBag_Work_00013EB0 {
    void *m_0;  // the sheet's device
    u8 unk_4[0x14];
    Unk_main_Sheet0034CE9C *m_18;
    u8 unk_1C[0x4];
    u8 m_20;
};

// what it takes the heap from
struct Unk_DllBag_Source_00013EB0 {
    u32 m_0;
    Unk_main_Heap *m_4;
};

#endif

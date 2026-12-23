// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_000112AC_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_000112AC_H

#include "types.h"
#include "HeapNew.h"
#include "DllStatus/StatusStates.h"

extern "C" int sub_DllStatus_000006B0(int a, int b, int c);


// module DllStatus; vtable of 2 slots
// RTTI: ...::PokemonContainer
class Unk_DllStatus_vtable_000112AC {
public:
    Unk_DllStatus_vtable_000112AC(Unk_main_Heap *heap)
        : m_4(heap), m_8(0), m_c(0), m_10(0), m_14(0), m_18(data_DllStatus_00010000.m_select[0]), m_20(data_DllStatus_00010000.m_select[1]),
          m_28(data_DllStatus_00010000.m_select[2]), m_30(data_DllStatus_00010000.m_select[3]) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    Unk_main_Heap *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    StatusSelector m_18;
    StatusSelector m_20;
    StatusSelector m_28;
    StatusSelector m_30;
    u8 call20(u8 x) {
        if (!m_20) sub_DllStatus_000006B0(0, 0, 0);
        return (this->*m_20)(x);
    }
    u8 call28(u8 x) {
        if (!m_28) sub_DllStatus_000006B0(0, 0, 0);
        return (this->*m_28)(x);
    }
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif

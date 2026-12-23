// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_000112AC_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_000112AC_H

#include "types.h"
#include "HeapNew.h"
#include "DllStatus/Unk_DllStatus_vtable_000113BC.h"


// module DllStatus; vtable of 2 slots
// RTTI: ...::PokemonContainer
// the module's table of member functions (the states of the top object)
extern const Unk_DllStatus_vtable_000113BC_Callback data_DllStatus_00010000[];

class Unk_DllStatus_vtable_000112AC {
public:
    Unk_DllStatus_vtable_000112AC(Unk_main_Heap *heap)
        : m_4(heap), m_8(0), m_c(0), m_10(0), m_14(0), m_18(data_DllStatus_00010000[47]), m_20(data_DllStatus_00010000[48]),
          m_28(data_DllStatus_00010000[49]), m_30(data_DllStatus_00010000[50]) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    Unk_main_Heap *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    Unk_DllStatus_vtable_000113BC_Callback m_18;
    Unk_DllStatus_vtable_000113BC_Callback m_20;
    Unk_DllStatus_vtable_000113BC_Callback m_28;
    Unk_DllStatus_vtable_000113BC_Callback m_30;
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif

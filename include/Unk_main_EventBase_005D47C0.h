#ifndef UNK_MAIN_EVENTBASE_005D47C0_H
#define UNK_MAIN_EVENTBASE_005D47C0_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// The state shared by the event classes on Unk_main_vtable_005D47C0: the game clears it before
// the vtable pointer of the derived class is stored.
struct Unk_main_EventBase_005D47C0 : public Unk_main_vtable_005D47C0 {
    __forceinline Unk_main_EventBase_005D47C0(void* heap)
        : Unk_main_vtable_005D47C0(heap), m_18(0), m_1C(0), m_1D(0) {}

    void* m_18;   // +0x18 [ldr]
    s8 m_1C;   // +0x1C [ctor]
    s8 m_1D;   // +0x1D [ctor]
};

#endif

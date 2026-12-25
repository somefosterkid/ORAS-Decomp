// The game event made at DllField 0x000192E4 (0x28 bytes).
#ifndef INCLUDE_DLLFIELD_FIELDEVENT_000192E4_H
#define INCLUDE_DLLFIELD_FIELDEVENT_000192E4_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"

class FieldEvent_000192E4 : public Unk_main_vtable_005D47C0 {
public:
    FieldEvent_000192E4(void* heap) : Unk_main_vtable_005D47C0(heap), m_18(0) {}
    virtual ~FieldEvent_000192E4();
    u32 m_18;
    u32 m_1c[3];
};

#endif

// g6t3466: completed by hand; first generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py)
#ifndef INCLUDE_UNK_DLLSANGOSTAFFROLL_VTABLE_0000668C_H
#define INCLUDE_UNK_DLLSANGOSTAFFROLL_VTABLE_0000668C_H

#include "types.h"


// module DllSangoStaffroll; vtable of 2 slots
// RTTI: ...::StaffrollState
class Unk_DllSangoStaffroll_vtable_0000668C {
public:
    Unk_DllSangoStaffroll_vtable_0000668C() : m_4(0), m_8(0), m_c(0) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    void Reset() {
        m_4 = 0;
        m_8 = 0;
        m_c = false;
    }
    void SetState(u32 state) {
        m_8 = 0;
        m_4 = state;
    }
    void Go(u32 state) {
        SetState(state);
        m_c = true;
    }
    void Next() { Go(m_4 + 1); }
    void Wait() { m_c = false; }

    u32 m_4;  // state
    u32 m_8;  // step inside the state
    bool m_c;   // the next state runs in the same frame
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif

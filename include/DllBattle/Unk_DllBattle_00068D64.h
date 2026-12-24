#ifndef DLLBATTLE_UNK_DLLBATTLE_00068D64_H
#define DLLBATTLE_UNK_DLLBATTLE_00068D64_H
#include "types.h"
#include "DllBattle/BtlEventVar.h"

// the move record 00068D64 is handed: the number at +0 and a byte at +6
struct Unk_DllBattle_Waza_00068D64 {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u8 m_6;
};

// the 4-byte stack record handed to 00026760 / 00026CB0 / 00069860, filled with 0xFFFF first
struct Unk_DllBattle_HitRec_00068D64 {
    u16 m_0;
    u16 m_2;
};

// one level of the event variable stack, pushed on construction and popped by hand
class Unk_DllBattle_EventScope_00068D64 {
public:
    BtlServerFlow *m_flow;

    explicit Unk_DllBattle_EventScope_00068D64(BtlServerFlow *flow) : m_flow(flow) { sub_DllBattle_000718D0(); }
    void call(u32 event) { sub_DllBattle_000716F0(m_flow, event); }
    void pop() { sub_DllBattle_000715CC(); }
};

// the same around the saved state word
class Unk_DllBattle_StateScope_00068D64 {
public:
    u32 m_saved;
    Unk_DllBattle_EventScope_00068D64 m_var;

    explicit Unk_DllBattle_StateScope_00068D64(BtlServerFlow *flow)
        : m_saved(sub_DllBattle_00070FD0(&flow->m_state)), m_var(flow) {}
    void call(u32 event) { m_var.call(event); }
    void pop()
    {
        m_var.pop();
        m_var.m_flow->m_state.m_raw = m_saved;
    }
};

#endif

#ifndef UNK_PMFCALL_H
#define UNK_PMFCALL_H

#include "types.h"

// the receiver of a stored member-function call
class Unk_PmfTarget {
public:
    virtual void vf0();
};

struct Unk_PmfDelegate {
    void (Unk_PmfTarget::*m_pmf)(u32);     // 0x24
    Unk_PmfTarget *m_obj;                  // 0x2c
    void Call(u32 arg) const { (m_obj->*m_pmf)(arg); }
};

// an object that stores a pending call "m_obj->*m_pmf(m_arg)" and a "called" flag
struct Unk_PmfCall {
    u8 m_unk00[0x1d];
    u8 m_called;                           // 0x1d
    u8 m_unk1e[6];
    Unk_PmfDelegate m_dlg;                 // 0x24
    u32 m_arg;                             // 0x30

    void Fire()
    {
        Unk_PmfDelegate d = m_dlg;
        u32 a = m_arg;
        m_called = 1;
        d.Call(a);
    }
};

// the same pending call without the flag, further into a bigger object
struct Unk_PmfCallLate {
    u8 m_unk00[0x40];
    Unk_PmfDelegate m_dlg;                 // 0x40
    u32 m_arg;                             // 0x4c

    void Fire()
    {
        (m_dlg.m_obj->*m_dlg.m_pmf)(m_arg);
    }
};

#endif

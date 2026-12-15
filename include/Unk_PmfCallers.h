#ifndef UNK_PMFCALLERS_H
#define UNK_PMFCALLERS_H

#include "types.h"

struct Unk_CallbackTarget {
    virtual void vf0();
};

typedef void (Unk_CallbackTarget::*Unk_CallbackFn)(u32);

// a work item that calls a bound member function with one argument
struct Unk_BoundCallItem24 {
    u8 unk_0[0x1D];
    u8 m_called;
    u8 unk_1E[6];
    Unk_CallbackFn m_fn;
    Unk_CallbackTarget *m_target;
    u32 m_arg;
};

// the same, with the binding at 0x3C
struct Unk_BoundCallItem3C {
    u8 unk_0[0x3C];
    Unk_CallbackFn m_fn;
    Unk_CallbackTarget *m_target;
    u32 m_arg;
};

// the same, with the binding at 0x40
struct Unk_BoundCallItem40 {
    u8 unk_0[0x40];
    Unk_CallbackFn m_fn;
    Unk_CallbackTarget *m_target;
    u32 m_arg;
};

#endif

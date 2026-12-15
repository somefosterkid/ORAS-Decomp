#ifndef UNK_BOUNDCALL_H
#define UNK_BOUNDCALL_H

#include "types.h"

// Target of a bound member call: any object whose member (possibly virtual) is called with one int.
struct Unk_BoundTarget {
    virtual void vf0();
    void Dummy(s32 arg);
};

// A callback object: a target, a pointer to its member function and the one argument to pass.
struct Unk_BoundCall {
    void* m_vtable;
    Unk_BoundTarget* m_target;
    void (Unk_BoundTarget::*m_func)(s32);
    s32 m_arg;
    void Invoke();
};

#endif

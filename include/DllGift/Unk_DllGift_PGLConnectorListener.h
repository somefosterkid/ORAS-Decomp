// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLGIFT_PGLCONNECTORLISTENER_H
#define UNK_DLLGIFT_PGLCONNECTORLISTENER_H

#include "types.h"

// RTTI: PGLConnectorListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown; slot names carry the
// interface name so the derived class's primary-slot names (vfN) do not override them by accident (g6t873).
class Unk_DllGift_PGLConnectorListener {
public:
    virtual void PGLConnectorListener_vf0() = 0;
    virtual void PGLConnectorListener_vf1() = 0;
    virtual void PGLConnectorListener_vf2() = 0;
    virtual void PGLConnectorListener_vf3() = 0;
    virtual void PGLConnectorListener_vf4() = 0;
    virtual void PGLConnectorListener_vf5() = 0;
    virtual void PGLConnectorListener_vf6() = 0;
    virtual void PGLConnectorListener_vf7() = 0;
    virtual void PGLConnectorListener_vf8() = 0;
    virtual void PGLConnectorListener_vf9() = 0;
    virtual void PGLConnectorListener_vf10() = 0;
    virtual void PGLConnectorListener_vf11(u32 a1, u32 a2) = 0;  // slot 11
    virtual void PGLConnectorListener_vf12(u32 a1, u32 a2) = 0;  // slot 12
    virtual void PGLConnectorListener_vf13(u32 a1, u32 a2, u32 a3) = 0;  // slot 13
    virtual void PGLConnectorListener_vf14() = 0;
};

#endif

// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLBATTLEMATCH_PGLCONNECTORLISTENER_H
#define UNK_DLLBATTLEMATCH_PGLCONNECTORLISTENER_H

#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "types.h"

// RTTI: PGLConnectorListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllBattleMatch_PGLConnectorListener {
public:
    virtual void vf0() = 0;
    virtual void PglEvent1(u32 a1, u32 count, const Unk_DllBattleMatch_PglPoke *pokes) = 0;  // slot 1
    virtual void vf2() = 0;
    virtual void PglEvent3(u32 ok) = 0;  // slot 3
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void PglEvent11(u32 a1, u32 a2) = 0;  // slot 11
    virtual void PglEvent12(u32 a1, u32 a2) = 0;  // slot 12
    virtual void PglEvent13(u32 a1, u32 a2, u32 a3) = 0;  // slot 13
    virtual void vf14() = 0;
};

#endif

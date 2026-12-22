// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLBATTLEMATCH_BOSSEVENTLISTENER_H
#define UNK_DLLBATTLEMATCH_BOSSEVENTLISTENER_H

#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "types.h"

// RTTI: BossEventListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllBattleMatch_BossEventListener {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void BossEvent2(u32 id, u32 last) = 0;  // slot 2
    virtual void vf3() = 0;
    virtual bool BossEvent4(const Unk_DllBattleMatch_BossFile *file, u32 size, const void *data) = 0;  // slot 4
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
};

#endif

// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLBATTLEMATCH_BOSSEVENTLISTENER_H
#define UNK_DLLBATTLEMATCH_BOSSEVENTLISTENER_H

#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "types.h"

// RTTI: BossEventListener; an inline destructor (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllBattleMatch_BossEventListener {
public:
    virtual ~Unk_DllBattleMatch_BossEventListener() {}  // slots 0,1
    virtual void BossEvent2(u32 id, u32 last) = 0;  // slot 2
    virtual void vf3() = 0;
    virtual bool BossEvent4(const Unk_DllBattleMatch_BossFile *file, u32 size, const void *data) = 0;  // slot 4
    virtual void BossEvent5(u32 a1, u32 a2, u32 ok) = 0;  // slot 5
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
};

#endif

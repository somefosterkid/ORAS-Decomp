// tools/g6/vtstructor.py: an interface base known only from the RTTI and the secondary vtables
#ifndef UNK_DLLBATTLEMATCH_NEXRANKINGCLIENTLISTENER_H
#define UNK_DLLBATTLEMATCH_NEXRANKINGCLIENTLISTENER_H

#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "types.h"

// RTTI: NexRankingClientListener; no destructor of its own (the derived classes' destructors store only their
// own secondary vtable at its offset). Slot signatures unknown.
class Unk_DllBattleMatch_NexRankingClientListener {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void Ranking6(const Unk_DllBattleMatch_RankStatsList *list) = 0;  // slot 6
    virtual void Ranking7(const Unk_DllBattleMatch_RankEntryList *list) = 0;  // slot 7
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void Ranking10(const Unk_DllBattleMatch_Result *result, u32 a2) = 0;  // slot 10
};

#endif

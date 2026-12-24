#ifndef UNK_DLLCONTESTOHIROME_VTABLE_00003330_H
#define UNK_DLLCONTESTOHIROME_VTABLE_00003330_H
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllContest/ContestScreenParts.h"
// Contest entrance screen (vtable DllContestOhirome:0x3330, 102 slots): a btl::BattleViewSystem like contest::Viewer.
// Slots 8 and 9 are the destructors. Field offsets and access widths are the game's, names are guesses.
class Unk_DllContestOhirome_vtable_00003330 : public Unk_DllBattle_vtable_000E57E0 {
public:
    virtual ~Unk_DllContestOhirome_vtable_00003330();  // DllContestOhirome:00001464
    u8 unk_CAC[0x14];
    Unk_ContestScreenPartA* m_cc0[2];
    Unk_ContestScreenPartB* m_cc8[4];
    u8* m_cd8;
    Unk_ContestScreenBuffer m_cdc;
    Unk_ContestScreenBuffer m_ce0;
    Unk_ContestScreenObj* m_ce4;
    Unk_ContestScreenObj* m_ce8;
    Unk_ContestScreenPartC* m_cec;
    u32 unk_CF0;
    Unk_ContestScreenContext* m_cf4;
};
#endif

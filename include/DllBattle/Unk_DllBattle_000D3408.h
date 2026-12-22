#ifndef DLLBATTLE_UNK_DLLBATTLE_000D3408_H
#define DLLBATTLE_UNK_DLLBATTLE_000D3408_H
#include "types.h"
#include "DllBattle/Unk_00061A04.h"

// g6t1172: party source behind +4 of sub_DllBattle_000D3408's work object.
class Unk_DllBattle_PartySource {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual Unk_00061A04 *GetParty(u32 side);
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual bool IsSplit();
};
struct Unk_DllBattle_000D3408_Work {
    u32 m_00;
    Unk_DllBattle_PartySource *m_04;
};

#endif

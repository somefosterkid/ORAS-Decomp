// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7008_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7008_H

#include "types.h"
#include "Unk_main_NexBases.h"
#include "Unk_main_vtable_005D5F88.h"


// module code.bin; vtable of 7 slots
// RTTI: ...::MatchMakingClient
//   base nn::nex::ServiceClient at +0x0
void sub_00266BA0();  // code.bin:00266BA0, takes no argument

class Unk_main_vtable_005D7008 : public Unk_main_ServiceClient_00226E30 {
public:
    virtual ~Unk_main_vtable_005D7008();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    Unk_main_vtable_005D5F88 m_10;  // +0x10
    Unk_main_vtable_005D5F88 m_54;  // +0x54
};

// 32-bit layout: at least 0xd bytes (highest member seen); allocation sites disagree or are absent
#endif

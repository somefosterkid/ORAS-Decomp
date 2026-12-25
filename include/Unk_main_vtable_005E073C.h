// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E073C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E073C_H

#include "types.h"


// module code.bin; vtable of 6 slots
// RTTI: savedata::TrialHouse
//   base ...::SaveDataInterface at +0x0
// The records sub_main_0045B7DC hands out; every one starts with a Unk_main_TrialRecord.
struct Unk_main_TrialEntry {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};
struct Unk_main_TrialRecord {
    u16 m_0;
    u16 m_2;  // bits 0-6, 7-10 and 11-15 are read apart
    Unk_main_TrialEntry m_4[4];
};
struct Unk_main_TrialRanking {
    Unk_main_TrialRecord m_head;
    u8 m_14[0x2e];
};

class Unk_main_vtable_005E073C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_main_TrialRecord m_4[5];
    Unk_main_TrialRecord m_68[5];
    Unk_main_TrialRanking m_cc[5];
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif

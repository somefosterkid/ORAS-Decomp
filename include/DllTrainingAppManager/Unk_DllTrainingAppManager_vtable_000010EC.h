// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTRAININGAPPMANAGER_VTABLE_000010EC_H
#define INCLUDE_UNK_DLLTRAININGAPPMANAGER_VTABLE_000010EC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTrainingAppManager_vtable_000010EC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllTrainingAppManager; vtable of 6 slots
// RTTI: gfl::proc::BaseProcess
class Unk_DllTrainingAppManager_vtable_000010EC {
public:
    Unk_DllTrainingAppManager_vtable_000010EC();  // ctor DllTrainingAppManager:00000BA8 DllTrainingAppManager:00000C50
    virtual ~Unk_DllTrainingAppManager_vtable_000010EC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 2 fn
    u8 unk_18[0x5c4];
    Unk_DllTrainingAppManager_vtable_000010EC_Poly *m_5dc;  // +0x5dc, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x5e0 bytes (highest member seen); allocation sites disagree or are absent
#endif

// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE38C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE38C_H

#include "nn/nex/RecursiveMutex.h"
#include "StreamTask.h"
#include "main/Unk_main_FileWork_0036C294.h"
#include "types.h"
#include "Unk_main_vtable_005DE48C.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::SoundDataManagerThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
struct Unk_main_Reader_005DE38C {
    u8 m_0[0x314];
    u8 m_314[0x338];  // the archive sub_main_00127FB8 reads
    nn::nex::RecursiveMutex m_64C;
};
struct Unk_main_Source_005DE38C {
    u8 m_0[0xc];
    StreamTarget m_C;
};

class Unk_main_vtable_005DE38C : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005DE38C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0xc];
    Unk_main_Event_00170414 m_14;  // +0x14
    u8 unk_1C[8];
    u8 m_24;  // +0x24, 1 fn
    u8 unk_25[0x1];
    u8 m_26;  // +0x26, 1 fn
    u8 unk_27[0x1];
    Unk_main_Reader_005DE38C *m_28;  // +0x28
    Unk_main_Source_005DE38C *m_2c;  // +0x2c
    s8 *m_30;  // +0x30, receives the result
    s32 m_34;  // +0x34, file id
    s32 m_38;  // +0x38, load kind
};

// 32-bit layout: at least 0x34 bytes (highest member seen); allocation sites disagree or are absent
#endif

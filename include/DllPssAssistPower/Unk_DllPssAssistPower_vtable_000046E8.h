// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPSSASSISTPOWER_VTABLE_000046E8_H
#define INCLUDE_UNK_DLLPSSASSISTPOWER_VTABLE_000046E8_H

#include "types.h"


class Unk_DllPssAssistPower_vtable_00004560;
struct Unk_DllPssAssistPower_vtable_00004560_Info;
struct Unk_main_Heap;

// the manager the process is run by: only the game data pointer is known
struct Unk_DllPssAssistPower_vtable_000046E8_Manager {
    u8 unk_0[0x14];
    void *m_14;  // +0x14, what sub_0010E080 takes the player data from
};

// module DllPssAssistPower; vtable of 6 slots
// RTTI: gfl::proc::BaseProcess
class Unk_DllPssAssistPower_vtable_000046E8 {
public:
    Unk_DllPssAssistPower_vtable_000046E8();  // ctor DllPssAssistPower:00000D64 DllPssAssistPower:00000D9C
    virtual ~Unk_DllPssAssistPower_vtable_000046E8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 4 fn
    u8 unk_18[0x4];
    Unk_DllPssAssistPower_vtable_000046E8_Manager *m_1c;  // +0x1c
    Unk_main_Heap *m_20;  // +0x20
    Unk_DllPssAssistPower_vtable_00004560 *m_24;  // +0x24
    Unk_DllPssAssistPower_vtable_00004560_Info *m_28;  // +0x28
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif

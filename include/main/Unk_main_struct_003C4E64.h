// shared layout: one object of 11 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_MAIN_STRUCT_003C4E64_H
#define INCLUDE_UNK_MAIN_STRUCT_003C4E64_H

#include "types.h"
#include "Unk_DListOwner.h"

class Unk_main_Heap;

struct Unk_main_struct_003C4E64;

// one script step, filled by sub_003C50B0; m_14 is set before it goes to the listener
struct Unk_main_ScriptStep {
    u32 m_0;    // index into the handler offset table
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u8 m_14;
};

// the script's second header record (+0x24): the player that owns the running scripts
struct Unk_main_struct_003C4E64_24 {
    Unk_main_Heap *m_0;       // scripts are allocated from it
    const u32 *m_4;   // byte offsets of the step data, by step index
    Unk_DListHead m_8;        // running scripts
};
// the script's listener (+0x28)
struct Unk_main_struct_003C4E64_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_main_struct_003C4E64 *script, Unk_main_ScriptStep *step);
};

extern "C" void sub_main_003C50B0(Unk_main_struct_003C4E64 *script, Unk_main_ScriptStep *step);

struct Unk_main_struct_003C4E64 {
    Unk_DNode m_node;
    void *m_8;
    const u32 *m_c;                 // the script argument cursor (sub_003C4Exx read words from it)
    u8 m_10;
    u8 pad_11[0x3];
    s32 m_14;    // current script tick
    s32 m_18;    // last tick
    u8 m_1c;
    u8 m_1d;
    u8 pad_1E[0x2];
    u32 m_20;
    Unk_main_struct_003C4E64_24 *m_24;
    Unk_main_struct_003C4E64_28 *m_28;

};

#endif

// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t4981), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEEC4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEEC4_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 8 slots
// RTTI: field::EventFieldOpen
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
struct Unk_main_EventContext;
extern "C" u32 sub_main_003EFA64(void *arg, Unk_main_EventContext *ctx);
extern "C" u32 sub_main_003EF9B4(void *arg, Unk_main_EventContext *ctx);

class Unk_main_vtable_005DEEC4 : public Unk_main_vtable_005D47C0 {
public:
    // g6t3067: inlined by the factory at code.bin 0x0052B114
    Unk_main_vtable_005DEEC4(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_24(0) {
        m_1c = sub_main_003EFA64;
        m_20 = sub_main_003EF9B4;
    }
    virtual ~Unk_main_vtable_005DEEC4();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    u32 m_18;  // +0x18, 1 fn
    u32 (*m_1c)(void *arg, Unk_main_EventContext *ctx);  // +0x1c, done yet (before)
    u32 (*m_20)(void *arg, Unk_main_EventContext *ctx);  // +0x20, done yet (after)
    void *m_24;  // +0x24, their argument
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif

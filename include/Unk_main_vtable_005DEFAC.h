// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEFAC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEFAC_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

struct Unk_main_EventContext;
extern "C" u32 sub_main_003EFAFC(void *arg, Unk_main_EventContext *ctx);
extern "C" u32 sub_main_003EF9B4(void *arg, Unk_main_EventContext *ctx);


// module code.bin; vtable of 9 slots
// RTTI: field::EventFieldClose
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DEFAC : public Unk_main_vtable_005D47C0 {
public:
    // g6t3067: inlined by the factory at code.bin 0x0052B1FC
    __forceinline Unk_main_vtable_005DEFAC(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(2), m_28(0) {
        m_20 = sub_main_003EFAFC;
        m_24 = sub_main_003EF9B4;
    }
    virtual ~Unk_main_vtable_005DEFAC();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1);  // slot 8 (parameters: lower bound from code)
    s32 m_18;  // +0x18, the state
    u8 m_1c;  // +0x1c, 2 fn
    u8 unk_1D[0x3];
    u32 (*m_20)(void *arg, Unk_main_EventContext *ctx);  // +0x20, done yet (before)
    u32 (*m_24)(void *arg, Unk_main_EventContext *ctx);  // +0x24, done yet (after)
    void *m_28;  // +0x28, their argument
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif

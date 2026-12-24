// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0A1C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0A1C_H

#include "types.h"
#include "nn/os/CriticalSection.h"
#include "proto/sub_002FFAAC.h"


// module code.bin; vtable of 8 slots
// RTTI: ...::AccessPointSaveData
//   base ...::SaveDataInterface at +0x0
//   base ...::AccessPointHistoryBase at +0x4
// secondary vptr at +0x4 (vtable code.bin:005E0854, 2 slots)
class SaveDataInterface {
public:
    virtual ~SaveDataInterface() {}
};
class AccessPointHistoryBase {
public:
    virtual ~AccessPointHistoryBase() {}
};
class Unk_main_vtable_005E0A1C : public SaveDataInterface, public AccessPointHistoryBase {
public:
    virtual ~Unk_main_vtable_005E0A1C();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    static void operator delete(void* p) { sub_002FFAAC(p); }
    u8 m_8;  // +0x8, landlint_m2c owner fold
    u8 unk_9[0x25f];
    u32 m_268;  // +0x268, 1 fn
    u32 m_26c;  // +0x26c, 1 fn
    u32 m_270;  // +0x270, 1 fn
    u32 m_274;  // +0x274, 1 fn
    u16 m_278;  // +0x278, 1 fn
    u8 unk_27A[0x82];
    u32 m_2fc;  // +0x2fc, 1 fn
    u32 m_300;  // +0x300, 3 fn
    nn::os::CriticalSection m_304;  // +0x304
    u8 m_310;  // +0x310, 3 fn
    u8 m_311;  // +0x311, 1 fn
};
// 32-bit layout: at least 0x312 bytes (highest member seen); allocation sites disagree or are absent
#endif

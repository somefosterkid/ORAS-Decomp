// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00043B04_H
#define INCLUDE_UNK_DLLFIELD_THIS_00043B04_H

#include "types.h"
#include "Unk_main_vtable_005E118C.h"

// module DllField; 3 functions pass this pointer to each other unchanged (3 unmatched), no vtable/ctor seed:
//   00043B04 00043F4C 000803D4
// The resource list at +0xC: vtable +0x6C is its count, +0x70 the entry at an index.
class Unk_DllField_ResList_00043B04 {
public:
    virtual void vf0();  virtual void vf1();  virtual void vf2();  virtual void vf3();
    virtual void vf4();  virtual void vf5();  virtual void vf6();  virtual void vf7();
    virtual void vf8();  virtual void vf9();  virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual u32 GetCount();
    virtual void *GetEntry(u32 i);
};

class Unk_DllField_this_00043B04 {
public:
    u8 unk_0[0x4];
    u8 m_4;  // 3 fn
    u8 unk_5[0x3];
    Unk_main_vtable_005E118C *m_8;  // the model of state 1
    Unk_DllField_ResList_00043B04 *m_C;  // 2 fn
    Unk_main_vtable_005E118C *m_10;  // second model (layer 6)
    Unk_main_vtable_005E118C *m_14;  // third model (layer 6)
    u8 unk_18[0x4];
    u32 m_1C;  // layer of m_8
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation size unknown
#endif

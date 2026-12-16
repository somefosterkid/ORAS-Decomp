// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLKAWAIGARI_THIS_000385D4_H
#define INCLUDE_UNK_DLLKAWAIGARI_THIS_000385D4_H

#include "types.h"

// module DllKawaigari; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   000385D4 000386F4
// A part with a virtual interface (slot 1 = release, slot 4 = poll).
class KgPart {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
};

class Unk_DllKawaigari_this_000385D4 {
public:
    KgPart **m_0;  // 1 fn
    void *m_4;  // 1 fn
    void *m_8;  // 1 fn
    KgPart *m_C;  // 1 fn
    u8 unk_10[0x8];
    u32 m_18;  // 2 fn
    u32 m_1C;  // 2 fn
    void *m_20;  // 1 fn
    void *m_24;  // 2 fn
    void f_DllKawaigari_000389C0();
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation size unknown
#endif

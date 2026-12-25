// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF684_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF684_H

#include "types.h"


// module code.bin; vtable of 3 slots
// RTTI: imgdb::FileWriter
//   base (long name, see classgraph.json) at +0x0
// The part its inlined base constructor sets up: the game stores the class's vtable after m_4 and m_8.
class Unk_main_vtable_005DF684_Base {
public:
    Unk_main_vtable_005DF684_Base() {}
    Unk_main_vtable_005DF684_Base(u32 a1, const u8 &flag = 1) : m_4(a1), m_8(flag) {}
    virtual ~Unk_main_vtable_005DF684_Base() {}
    u32 m_4;  // +0x4, 2 fn
    u8 m_8;  // +0x8, 3 fn
    u8 unk_9[0x3];
};

class Unk_main_vtable_005DF684 : public Unk_main_vtable_005DF684_Base {
public:
    Unk_main_vtable_005DF684(u32 a1);  // ctor code.bin:00409CAC
    Unk_main_vtable_005DF684();  // ctor code.bin:00409940
    Unk_main_vtable_005DF684(u32 a1, u32 a2, f32 f0, f32 f1);  // ctor code.bin:0040F228
    virtual ~Unk_main_vtable_005DF684();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    u32 m_c;  // +0xc, 3 fn
    u8 m_10;  // +0x10, 1 fn
    u8 unk_11[0x3];
    u32 m_14;  // +0x14, 1 fn
    u8 m_18;  // +0x18, 1 fn
    u8 unk_19[0x3];
    f32 m_1c;  // +0x1c, 1 fn
    f32 m_20;  // +0x20, 1 fn
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif

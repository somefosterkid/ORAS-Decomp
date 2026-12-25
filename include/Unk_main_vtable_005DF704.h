// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF704_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF704_H

#include "types.h"
#include "Unk_main_vtable_005DF684.h"


// module code.bin; vtable of 3 slots
// RTTI: imgdb::ImageFileWriter
//   base imgdb::FileWriter at +0x0 (Unk_main_vtable_005DF684)
// a colour or size pair handed over by value (names guessed)
struct Unk_main_vtable_005DF704_Pair {
    f32 m_0;
    f32 m_4;
};

class Unk_main_vtable_005DF704 : public Unk_main_vtable_005DF684 {
public:
    Unk_main_vtable_005DF704(u32 a1, u8 a2, u32 a3, u8 a4, Unk_main_vtable_005DF704_Pair a5);  // ctor code.bin:0040F228
    virtual ~Unk_main_vtable_005DF704();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    u8 m_10;  // +0x10
    u32 m_14;  // +0x14
    u8 m_18;  // +0x18
    Unk_main_vtable_005DF704_Pair m_1c;  // +0x1c
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif

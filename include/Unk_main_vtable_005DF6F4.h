// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF6F4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF6F4_H

#include "types.h"
#include "Unk_main_vtable_005DF8D0.h"
#include "main/Unk_sub_main_00410760_Arg0.h"
#include "Unk_IdList_0040E050.h"


// module code.bin; vtable of 2 slots
// RTTI: imgdb::ImageDatabase
//   base (long name, see classgraph.json) at +0x0 (Unk_main_vtable_005DF8D0)
// the growable list of 8 byte records at +0x98; layout as Unk_IdList_0040E050
struct Unk_Rec8_005DF6F4 {
    u32 m_0;
    u32 m_4;
};
struct Unk_List8_005DF6F4 {
    u8 m_0[4];
    u32 m_4;
    u32 m_8;  // capacity
    u32 m_c;
    Unk_Rec8_005DF6F4 *m_10;  // begin
    Unk_Rec8_005DF6F4 *m_14;  // end
    ~Unk_List8_005DF6F4() {
        if (m_10 != 0) {
            for (u32 i = 0; i < Size(); ++i) {
                Unk_Destroy_0040E050(&m_10[i]);
            }
            Unk_Free_0040E050(m_10);
            m_14 = 0;
            m_10 = 0;
            m_8 = 0;
        }
    }
    u32 Size() const { return m_14 - m_10; }
};

class Unk_main_vtable_005DF6F4 : public Unk_main_vtable_005DF8D0 {
public:
    Unk_main_vtable_005DF6F4();  // ctor code.bin:0040CA7C
    virtual ~Unk_main_vtable_005DF6F4();  // slots 0,1
    u8 m_4;  // +0x4
    u8 m_5;  // +0x5
    u8 m_6;  // +0x6
    u8 m_7;  // +0x7
    Unk_sub_main_00410760_Arg0 m_8[2];  // +0x8
    Unk_List8_005DF6F4 m_98;  // +0x98
};

// 32-bit layout: at least 0xb0 bytes (highest member seen); allocation sites disagree or are absent
#endif

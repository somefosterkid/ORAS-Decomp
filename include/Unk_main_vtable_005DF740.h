// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF740_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF740_H

#include <stddef.h>
#include "types.h"
#include "main/Unk_sub_main_00410760_Arg0.h"


// module code.bin; vtable of 4 slots
// RTTI: imgdb::PictureDbRecord
//   base imgdb::ImageDbRecord at +0x0
class Unk_main_vtable_005DF740 {
public:
    Unk_main_vtable_005DF740() : m_4(0), m_8(-1) {}
    static void *operator new(size_t, void *memory) throw() { return memory; }
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual u8 *vf3();  // slot 3, the flag code.bin:00411618 clears
    Unk_sub_main_00410760_Arg0 *m_4;  // the database the record is in
    s32 m_8;  // index in it

    void Set(Unk_sub_main_00410760_Arg0 *db, s32 index) { m_4 = db; m_8 = index; }
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif

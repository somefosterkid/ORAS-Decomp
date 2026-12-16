// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0178_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0178_H

#include "types.h"


// a byte range [begin, end)
struct Unk_main_ByteRange {
    u8 *m_begin;
    u8 *m_end;
};

// module code.bin; vtable of 5 slots
class Unk_main_vtable_005E0178 {
public:
    virtual void vf0(const Unk_main_ByteRange *src);  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    void * m_4;  // +0x4, 1 fn
    s32 m_8;  // +0x8, size of the copy
    u8 m_c[0x1a];  // +0xc
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif

// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEB54_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEB54_H

#include "types.h"
#include "Unk_main_vtable_005DE994.h"


// module code.bin; vtable of 3 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0 (Unk_main_vtable_005DE994)
extern "C" void sub_00183FA0(void *dst, const void *src, u32 size);

class Unk_main_vtable_005DEB54 : public Unk_main_vtable_005DE994 {
public:
    Unk_main_vtable_005DEB54() {}
    Unk_main_vtable_005DEB54(char *buffer, s32 size) : Unk_main_vtable_005DE994(buffer), m_8(size) { *(m_4 + m_8 - 1) = 0; }
    // copies src, cut to the buffer
    void Assign(const Unk_main_vtable_005DE994 &src) {
        char *out = m_4;
        s32 n = src.Length();
        if (n >= (s32)m_8)
            n = m_8 - 1;
        sub_00183FA0(out, src.Text(), n);
        out[n] = 0;
    }
    virtual ~Unk_main_vtable_005DEB54();  // slots 0,1
    virtual void vf2();  // slot 2
    u32 m_8;  // +0x8, 1 fn
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif

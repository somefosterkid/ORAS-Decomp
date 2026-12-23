// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DEB54_H
#define INCLUDE_UNK_MAIN_VTABLE_005DEB54_H

#include "types.h"
#include "Unk_main_vtable_005DE994.h"


// module code.bin; vtable of 3 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0 (Unk_main_vtable_005DE994)
extern const char data_005BFF38;  // the terminator an empty string is made of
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
    // the character at a position, the empty string's terminator outside the buffer
    const char &At(s32 at) const {
        if (at < 0 || at > (s32)(m_8 - 1))
            return data_005BFF38;
        return m_4[at];
    }
    // the characters for writing, terminated first
    char *Buffer() { vf2(); return m_4; }
    void Clear() { m_4[0] = 0; }
    // adds one character at the end when there is room
    void Append(char c) {
        s32 n = Length();
        if (n < (s32)(m_8 - 1)) {
            char *out = m_4;
            out[n] = c;
            out[n + 1] = 0;
        }
    }
    // copies count characters of src to a position (negative: counted from the end)
    s32 CopyAt(s32 at, const Unk_main_vtable_005DE994 &src, s32 count) {
        char *out = m_4;
        s32 n = Length();
        if (at < 0) {
            at = n + at + 1;
            if (at < 0)
                at = 0;
        }
        if (count >= (s32)m_8 - at)
            count = (s32)m_8 - at - 1;
        if (count <= 0)
            return 0;
        sub_00183FA0(out + at, src.Text(), count);
        if (at + count > n)
            out[at + count] = 0;
        return count;
    }
    // cuts the text to a length
    s32 Trim(s32 n) {
        if (n >= (s32)m_8)
            return Length();
        if (n < 0)
            n = 0;
        m_4[n] = 0;
        return n;
    }
    virtual ~Unk_main_vtable_005DEB54();  // slots 0,1
    virtual void vf2();  // slot 2
    u32 m_8;  // +0x8, 1 fn
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif

// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE994_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE994_H

#include "types.h"


// module code.bin; vtable of 3 slots
// RTTI: (long name, see classgraph.json)
class Unk_main_vtable_005DE994 {
public:
    Unk_main_vtable_005DE994() {}
    explicit Unk_main_vtable_005DE994(const char *text) : m_4(const_cast<char *>(text)) {}
    virtual ~Unk_main_vtable_005DE994() {}  // slots 0,1
    virtual void vf2();  // slot 2: terminates the buffer (nothing to do for a plain string)
    // the text, terminated first
    const char *Text() const { const_cast<Unk_main_vtable_005DE994 *>(this)->vf2(); return m_4; }
    // length, 0 when no terminator is found within 0x40000 characters
    s32 Length() const {
        const char *text = Text();
        s32 n = 0;
        while (text[n] != 0 && ++n <= 0x40000) {
        }
        if (n > 0x40000)
            return 0;
        return n;
    }
    bool IsEmpty() const { return m_4[0] == 0; }
    // whether the text has the character
    bool Contains(const char &c) const {
        const char *text = Text();
        for (s32 i = 0; i <= 0x40000; ++i) {
            if (text[i] == 0)
                break;
            if (text[i] == c)
                return true;
        }
        return false;
    }
    char *m_4;  // +0x4 the characters
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif

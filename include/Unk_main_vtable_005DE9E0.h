// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE9E0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE9E0_H

#include "types.h"
#include "Unk_main_vtable_005DEB2C.h"


// module code.bin; vtable of 3 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0 (Unk_main_vtable_005DEB2C)
class Unk_main_vtable_005DE9E0 : public Unk_main_vtable_005DEB2C {
public:
    explicit Unk_main_vtable_005DE9E0(const Unk_main_vtable_005DE994 &src) : Unk_main_vtable_005DEB2C(src) {}
    virtual ~Unk_main_vtable_005DE9E0();  // slots 0,1
};

// A stream and the characters that separate its tokens (constructor 0x003BA270).
struct Unk_main_TokenReader {
    explicit Unk_main_TokenReader(void *stream);
    void *m_0;
    Unk_main_vtable_005DE9E0 m_4;
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif

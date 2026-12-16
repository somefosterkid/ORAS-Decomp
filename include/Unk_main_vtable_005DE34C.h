// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE34C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE34C_H

#include "types.h"
#include "Unk_main_vtable_005DADA0.h"


// module code.bin; vtable of 2 slots
// RTTI: gfl::ngc::NGWordChecker
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005DE34C;
extern Unk_main_vtable_005DE34C* data_0062F834;  // the singleton instance

// empty base: the singleton-clearing part of the destructor
struct Unk_main_005DE34C_Singleton {
    ~Unk_main_005DE34C_Singleton();
};

class Unk_main_vtable_005DE34C : public Unk_main_005DE34C_Singleton {
public:
    Unk_main_vtable_005DE34C();  // ctor code.bin:0010A9A4
    virtual ~Unk_main_vtable_005DE34C();  // slots 0,1
    Unk_main_vtable_005DADA0 m_filter4;  // +0x4
    void sub_003A4A38();
};

// 32-bit layout: at least 0x8 bytes (highest member seen); allocation sites disagree or are absent
#endif

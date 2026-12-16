// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1930_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1930_H

#include "types.h"


// module code.bin; vtable of 2 slots
// RTTI: ...::DressUpManager
//   base (long name, see classgraph.json) at +0x0
#include "main/Unk_main_vtable_005E1100.h"

class Unk_main_vtable_005E1930;
extern "C" Unk_main_vtable_005E1930 *data_0062F818;  // the singleton instance

// gfl::base::Singleton<DressUpManager>: clears the instance pointer in its destructor
class Unk_main_Singleton_DressUpManager {
public:
    ~Unk_main_Singleton_DressUpManager() {
        if (data_0062F818 == 0) sub_0011F074(0, 0, 0);
        data_0062F818 = 0;
    }
};

class Unk_main_vtable_005E1930 : public Unk_main_Singleton_DressUpManager {
public:
    void Finalize();  // code.bin:00495788
    Unk_main_vtable_005E1930(u32 a1);  // ctor code.bin:0049E680
    virtual ~Unk_main_vtable_005E1930();  // slots 0,1
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif

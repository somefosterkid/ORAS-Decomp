#ifndef UNK_MAIN_VTABLE_005DF728_H
#define UNK_MAIN_VTABLE_005DF728_H

#include "types.h"
#include "Unk_main_vtable_005DF66C.h"
#include "glob/Unk_data_0062AC80.h"

extern Unk_data_0062AC80 data_0062AC80;

// A reader for photo files (RTTI: imgdb::PhotoFileReader); its own destructor adds nothing.
struct Unk_main_vtable_005DF728 : Unk_main_vtable_005DF66C {
    explicit Unk_main_vtable_005DF728(Unk_Releasable **pool);  // code.bin:0040F73C
    virtual ~Unk_main_vtable_005DF728();
    u32 m_30;  // +0x30, from the table at 0x0062AC80
};

#endif

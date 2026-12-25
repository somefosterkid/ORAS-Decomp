#ifndef UNK_MAIN_VTABLE_005DF810_H
#define UNK_MAIN_VTABLE_005DF810_H
#include "types.h"

#include "Unk_main_vtable_005DF66C.h"
#include "glob/Unk_data_0062AC80.h"

extern Unk_data_0062AC80 data_0062AC80;

// A reader for one archive kind (RTTI: imgdb::FileReader); its own destructor adds nothing.
struct Unk_main_vtable_005DF810 : Unk_main_vtable_005DF66C {
    explicit Unk_main_vtable_005DF810(Unk_Releasable **pool)
        : Unk_main_vtable_005DF66C(pool, 0x20000, 1), m_30(data_0062AC80.m_8) {}
    virtual ~Unk_main_vtable_005DF810();
    u32 m_30;  // +0x30, from the table at 0x0062AC80 (alignment of the buffer?)
};

#endif

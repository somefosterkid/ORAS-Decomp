// minimal class: what the destructor touches (tools/g6/fpclass.py); code.bin
#ifndef UNK_MAIN_VTABLE_005D8BE0_H
#define UNK_MAIN_VTABLE_005D8BE0_H

#include "Unk_main_vtable_005DA894.h"
#include "proto/sub_001609E0.h"
#include "types.h"
#include "Unk_main_RootObject.h"

class Unk_main_vtable_005D8BE0 : public Unk_main_RootObject {
public:
#ifdef UNK_MAIN_VTABLE_005D8BE0_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005D8BE0();
#else
    virtual ~Unk_main_vtable_005D8BE0() {}
#endif
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    Unk_main_vtable_005DA894 m_14;
};

#endif

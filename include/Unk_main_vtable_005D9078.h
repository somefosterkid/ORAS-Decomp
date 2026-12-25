// minimal class: what the destructor touches (tools/g6/fpclass.py); code.bin
#ifndef UNK_MAIN_VTABLE_005D9078_H
#define UNK_MAIN_VTABLE_005D9078_H

#include "Unk_main_vtable_005DAAC8.h"
#include "proto/sub_001609E0.h"
#include "types.h"
#include "Unk_main_RootObject.h"

class Unk_main_vtable_005D9078 : public Unk_main_RootObject {
public:
#ifdef UNK_MAIN_VTABLE_005D9078_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005D9078();
#else
    virtual ~Unk_main_vtable_005D9078() {}
#endif
    u8 pad_10[0xC];
    Unk_main_vtable_005DAAC8 m_10;
};

#endif

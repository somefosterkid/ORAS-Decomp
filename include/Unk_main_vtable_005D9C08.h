// minimal class: what the destructor touches (tools/g6/fpclass.py); code.bin
#ifndef UNK_MAIN_VTABLE_005D9C08_H
#define UNK_MAIN_VTABLE_005D9C08_H

#include "Unk_main_vtable_005DAAC8.h"
#include "proto/sub_001609E0.h"
#include "types.h"
#include "Unk_main_RootObject.h"

class Unk_main_vtable_005D9C08 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D9C08();
    static void operator delete(void *p) { sub_001609E0(p); }
    u8 pad_20[0x1C];
    Unk_main_vtable_005DAAC8 m_20;
};

#endif

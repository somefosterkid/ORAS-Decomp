// minimal class: what the destructor touches (tools/g6/fpclass.py); code.bin
#ifndef UNK_MAIN_VTABLE_005D63E8_H
#define UNK_MAIN_VTABLE_005D63E8_H

#include "Unk_main_vtable_005DA894.h"
#include "proto/sub_001609E0.h"
#include "types.h"

class Unk_main_vtable_005D63E8 {
public:
    virtual ~Unk_main_vtable_005D63E8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    static void operator delete(void *p) { sub_001609E0(p); }
    u8 pad_24[0x20];
    Unk_main_vtable_005DA894 m_24;
};

#endif

#ifndef UNK_MAIN_VTABLE_005DDCC8_H
#define UNK_MAIN_VTABLE_005DDCC8_H

#include "types.h"

class Unk_main_vtable_005DDCC8_Item;

// the pool an item was taken from
class Unk_main_vtable_005DDCC8_Pool {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_main_vtable_005DDCC8_Item* item);  // gives the item back
};

class Unk_main_vtable_005DDCC8_Item {
public:
    virtual void vf0();  // finishes the item
    Unk_main_vtable_005DDCC8_Pool* m_pool;
};

class Unk_main_vtable_005DDCC8 {
public:
    virtual ~Unk_main_vtable_005DDCC8();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4();

    u8 m_unk4[0x1C];
    Unk_main_vtable_005DDCC8_Item* m_item20;

    void ReleaseItem();
    void *m_24;  // fieldinfer: +0x24, 7 fn (asm)
    u8 unk_28[0x10];
    void *m_38;  // fieldinfer: +0x38, 1 fn (asm)
};

#endif

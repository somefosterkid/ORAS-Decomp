#ifndef UNK_MAIN_VTABLE_005DDCC8_H
#define UNK_MAIN_VTABLE_005DDCC8_H

#include "types.h"
#include "main/Unk_main_RegistryEntry.h"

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

class Unk_main_vtable_005DDCC8 : public Unk_main_RegistryEntry {
public:
    Unk_main_vtable_005DDCC8();  // 0x00383F50
    virtual ~Unk_main_vtable_005DDCC8();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4();

    Unk_main_vtable_005DDCC8_Item* m_item20;

    void ReleaseItem();
};

#endif

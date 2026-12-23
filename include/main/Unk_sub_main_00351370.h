#ifndef UNK_SUB_MAIN_00351370_H
#define UNK_SUB_MAIN_00351370_H

#include <stddef.h>
#include "types.h"

struct Unk_DllField_vtable_00107604;

// by-value pair passed in r1/r2: the heap the drawer is made on and a second pointer it keeps
struct Unk_sub_main_00351370_Source {
    void *m_heap;
    void *m_4;
};

// by-value pair on the stack: which drawer to make, and a value handed to its setup
struct Unk_sub_main_00351370_Kind {
    s32 m_type;
    s32 m_value;
};

// RTTI of the base vtable: ...::MenuWindowDrawer
class Unk_sub_main_00351370_Drawer {
public:
    Unk_sub_main_00351370_Drawer(s32 id, void *res, s32 count, u8 flag);
    virtual ~Unk_sub_main_00351370_Drawer();

    static void *operator new(size_t size, void *heap) throw();

    s32 m_4;
    s32 m_8;
    s32 m_c;
    u8 m_10[0x180];
    s32 m_190;
    void *m_194;
    s32 m_198;
    u8 m_19c;
    s32 m_1a0;
    u8 m_1a4;
};

// vtable at 0x005DD0E4
class Unk_sub_main_00351370_DrawerA : public Unk_sub_main_00351370_Drawer {
public:
    Unk_sub_main_00351370_DrawerA(s32 id, const Unk_sub_main_00351370_Source &src, s32 count, u8 flag,
                                  Unk_DllField_vtable_00107604 *field, s32 value, f32 rate);
    virtual ~Unk_sub_main_00351370_DrawerA();

    Unk_DllField_vtable_00107604 *m_1a8;
    void *m_1ac;
    s32 m_1b0;
};

// vtable at 0x005DD364
class Unk_sub_main_00351370_DrawerB : public Unk_sub_main_00351370_Drawer {
public:
    Unk_sub_main_00351370_DrawerB(s32 id, const Unk_sub_main_00351370_Source &src, s32 count, u8 flag,
                                  Unk_DllField_vtable_00107604 *field, s32 value, f32 rate);
    virtual ~Unk_sub_main_00351370_DrawerB();

    Unk_DllField_vtable_00107604 *m_1a8;
    void *m_1ac;
    s32 m_1b0;
};

struct Unk_sub_main_00351370_Owner {
    u8 m_0[0x18];
    Unk_sub_main_00351370_Drawer *m_18;
};

#endif

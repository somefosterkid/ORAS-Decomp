#ifndef INCLUDE_MAIN_OBJECTS_G6T4800_H
#define INCLUDE_MAIN_OBJECTS_G6T4800_H

#include "types.h"
class Unk_main_vtable_005E1014;
class Unk_main_Sheet0034CE9C;
struct Unk_main_Heap;

struct Unk_main_Obj_002C69FC {
    u8 unk_0[4];
    u16 m_4;
};

// deletes one of two owned objects (0x0033ACC0)
class Unk_main_Item_0033ACC0 {
public:
    virtual ~Unk_main_Item_0033ACC0();
};
struct Unk_main_Obj_0033ACC0 {
    u8 unk_0[0x10];
    Unk_main_Item_0033ACC0 *m_10[2];
};

struct Unk_main_Obj_0033BAE0 {
    u8 unk_0[0x10];
    Unk_main_Sheet0034CE9C *m_10;
};
struct Unk_main_Source_0033BAE0 {
    u32 m_0;
    Unk_main_Heap *m_4;
};

struct Unk_main_Obj_0033BF3C {
    u8 unk_0[0x10];
    u32 m_10;
    Unk_main_vtable_005E1014 *m_14;
    u8 unk_18[0x14];
    s32 m_2c;
    u32 m_30;
};

#endif

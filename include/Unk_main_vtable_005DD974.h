#ifndef UNK_MAIN_VTABLE_005DD974_H
#define UNK_MAIN_VTABLE_005DD974_H

#include "types.h"

extern void sub_0018014C(void *obj, u32 arg);
extern void sub_0037432C(void *obj, u32 arg);
extern void sub_0050B314(u32 mode, void *p);

// owns a sub-object at +8 that is released with sub_0018014C
class Unk_main_vtable_005DD974 {
public:
    virtual ~Unk_main_vtable_005DD974();

    u32 m_4;
    u32 m_8;
};

// released with sub_0037432C(this, 0)
class Unk_main_vtable_005DDA20 {
public:
    virtual ~Unk_main_vtable_005DDA20();
};

// holds a handle at +0x48 (nonzero when live) released with sub_0050B314
class Unk_main_vtable_005DD990 {
public:
    virtual ~Unk_main_vtable_005DD990();

    u8 m_unk4[0x48 - 4];
    u32 m_48;
};

#endif

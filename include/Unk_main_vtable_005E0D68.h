#ifndef UNK_MAIN_VTABLE_005E0D68_H
#define UNK_MAIN_VTABLE_005E0D68_H

#include "types.h"

// 6 slots; cleared u32 at 0x574
class Unk_main_vtable_005E0D68 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_main_vtable_005E0D68();
    u8 unk_4[0x570];
    u32 m_574;
};

#endif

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
    virtual void vf5(u32 a1);
    virtual void vf2_();  // slot 2 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf3_();  // slot 3 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf4_();  // slot 4 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf5_(u32 a1);  // slot 5 (typeinfer: vtable of 6 slots in the binary)
    Unk_main_vtable_005E0D68();
    u8 unk_4[0x570];
    u32 m_574;
};

#endif

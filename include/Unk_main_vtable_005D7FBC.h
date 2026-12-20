#ifndef UNK_MAIN_VTABLE_005D7FBC_H
#define UNK_MAIN_VTABLE_005D7FBC_H

#include "types.h"
#include "Unk_main_Base_0028D3A0.h"

// A registered object that owns one array at +8.
class Unk_main_vtable_005D7FBC : public Unk_main_Base_0028D3A0 {
public:
    virtual ~Unk_main_vtable_005D7FBC();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf4(u32 a1);  // slot 4 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf6(u32 a1);  // slot 6 (typeinfer: vtable of 7 slots in the binary)

    u32 m_4;
    void *m_8;
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, classgrow: game access sites
};

#endif

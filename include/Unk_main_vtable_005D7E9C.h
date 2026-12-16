#ifndef UNK_MAIN_VTABLE_005D7E9C_H
#define UNK_MAIN_VTABLE_005D7E9C_H

#include "types.h"
#include "Unk_main_Base_0028D3A0.h"
#include "Unk_PoolEntry20.h"

// A registered object that owns an array of pool entries (one per pool slot) at +8, filled
// from the template entry at +0x20. Names guessed; only the offsets are the game's.
class Unk_main_vtable_005D7E9C : public Unk_main_Base_0028D3A0 {
public:
    virtual ~Unk_main_vtable_005D7E9C();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);  // slot 4 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf6(u32 a1);  // slot 6 (typeinfer: vtable of 7 slots in the binary)

    u32 m_4;
    Unk_PoolEntry20* m_array;  // +8
    Unk_PoolEntryBase m_c;  // +0xC
    Unk_PoolEntryBase m_template;  // +0x20
};

#endif

#ifndef DLLDENDOUPC_UNK_DLLDENDOUPC_VTABLE_00004290_H
#define DLLDENDOUPC_UNK_DLLDENDOUPC_VTABLE_00004290_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "HeapNew.h"
#include "DllDendouPC/Unk_DllDendouPC_batch4607.h"

#include "proto/sub_003AA244.h"
void f_DllDendouPC_000005C8(void* allocation);

// The class, its fields and their names are guesses: only the offsets are the game's.
// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllDendouPC_vtable_0000434C {
    Unk_DllDendouPC_vtable_0000434C();
    virtual ~Unk_DllDendouPC_vtable_0000434C() {
        if (m_allocation) {
            f_DllDendouPC_000005C8(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2(u32 a1) = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

// The work area (the object at +0x24); its sub-object at +0x2c is destroyed with it.
struct Unk_DllDendouPC_Work {
    // g6t964: built inline by the Proc ctor (DllDendouPC:00002E1C) on the Proc's heap
    Unk_DllDendouPC_Work(void *param) : m_28(0) { /*P*/ m_0 = param; m_1c = 0; /*E*/ }
    void* m_0;  // the Proc's param
    s32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    s32 m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0x8];
    u32 m_1c;
    u8 unk_20[0x8];
    Unk_DllDendouPC_Obj28 *m_28;
    Unk_main_vtable_005DD490 m_2c;
};

struct Unk_DllDendouPC_vtable_00004290 : Unk_DllDendouPC_vtable_0000434C {
    Unk_DllDendouPC_vtable_00004290(void *param);  // DllDendouPC:00002E1C
    void* m_heap20;  // the Proc's own heap (0x001120AC)
    Unk_DllDendouPC_Work* m_work;
    virtual ~Unk_DllDendouPC_vtable_00004290();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
};

#endif

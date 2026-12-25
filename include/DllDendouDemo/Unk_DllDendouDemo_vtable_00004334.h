#ifndef DLLDENDOUDEMO_UNK_DLLDENDOUDEMO_VTABLE_00004334_H
#define DLLDENDOUDEMO_UNK_DLLDENDOUDEMO_VTABLE_00004334_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004370.h"

#include "proto/sub_003AA244.h"
#include "proto/sub_0010E080.h"
#include "proto/sub_0010E060.h"
#include "HeapNew.h"
#include "main/Unk_main_flow_0045E27C_A0.h"

// the table the block's first word points at; only the two places used are known
struct Unk_DllDendouDemo_Table {
    u8 unk_0[0x129A0];
    u8 m_129a0[0x1BEB4 - 0x129A0];
    Unk_main_flow_0045E27C_A0 m_1beb4;
};

// what the work's +0x28 points at
struct Unk_DllDendouDemo_Handle {
    void* m_0;
};

struct Unk_DllDendouDemo_Block {
    Unk_DllDendouDemo_Table* m_base;
    u32 m_4;
    u32 m_8;
};

// The demo's source object: +0x1c points at a block whose first word is the base of a table.
struct Unk_DllDendouDemo_Source {
    u8 unk_0[0x1c];
    Unk_DllDendouDemo_Block* m_block;
};

// What vf2 is handed: it keeps the source found at +0x14.
struct Unk_DllDendouDemo_Args {
    u8 unk_0[0x14];
    Unk_DllDendouDemo_Source* m_source;
};

// The demo's work area (the object at +0x24); its sub-object at +0x2c is destroyed with it.
struct Unk_DllDendouDemo_Work {
    // g6t964: built inline by the Proc ctor (DllDendouDemo:0000365C) on the Proc's heap
    Unk_DllDendouDemo_Work(void *param) : m_28(0) {
        m_0 = param;
        m_18 = 0;
    }
    void* m_0;  // the Proc's param
    Unk_DllDendouDemo_Source* m_source;
    void* m_8;  // what sub_0010E080 returns
    void* m_c;  // what sub_0010E060 returns
    u8* m_10;
    u32 m_14;
    u32 m_18;
    u8 unk_1c[0xc];
    Unk_DllDendouDemo_Handle* m_28;
    Unk_main_vtable_005DD490 m_2c;
};

// Names are guesses: only the offsets are the game's.
struct Unk_DllDendouDemo_vtable_00004334 : Unk_DllDendouDemo_vtable_00004370 {
    Unk_DllDendouDemo_vtable_00004334(void *param);  // DllDendouDemo:0000365C
    void* m_heap20;  // the Proc's own heap (0x001120AC)
    Unk_DllDendouDemo_Work* m_work;
    virtual ~Unk_DllDendouDemo_vtable_00004334();
    virtual bool vf2(Unk_DllDendouDemo_Args* args);
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
};

#endif

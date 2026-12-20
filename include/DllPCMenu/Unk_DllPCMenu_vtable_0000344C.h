#ifndef DLLPCMENU_UNK_DLLPCMENU_VTABLE_0000344C_H
#define DLLPCMENU_UNK_DLLPCMENU_VTABLE_0000344C_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "HeapNew.h"

void sub_003AA244(void* p);  // code.bin:003AA244
void f_DllPCMenu_00000290(void* allocation);

// The class, its fields and their names are guesses: only the offsets are the game's.
// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPCMenu_vtable_00003478 {
    Unk_DllPCMenu_vtable_00003478();
    virtual ~Unk_DllPCMenu_vtable_00003478() {
        if (m_allocation) {
            f_DllPCMenu_00000290(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3(u32 a1) = 0;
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

// Handles of the menu's icon object (a, b: ids handed to the same helper calls).
struct Unk_DllPCMenu_Icon {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_DllPCMenu_IconHolder {
    Unk_DllPCMenu_Icon* m_icon;
};

struct Unk_DllPCMenu_Block {
    u8* m_base;
};

struct Unk_DllPCMenu_Source {
    u8 unk_0[0x1c];
    Unk_DllPCMenu_Block* m_block;
};

struct Unk_DllPCMenu_Args {
    u8 unk_0[0x14];
    Unk_DllPCMenu_Source* m_source;
};

// The menu's work area (the object at +0x24); its sub-object at +0x2c is destroyed with it.
struct Unk_DllPCMenu_WorkData {
    void* m_0;  // the Proc's param
    Unk_DllPCMenu_Source* m_source;
    void* m_8;  // what sub_0010E080 returns
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    u8 m_11;
};

struct Unk_DllPCMenu_Work {
    // g6t964: built inline by the Proc ctor (DllPCMenu:00002AA0) on the Proc's heap
    Unk_DllPCMenu_Work(Unk_main_Heap *heap, void *param) : m_heap0(heap), m_icon28(0) { /*P*/ m_data.m_0 = param; m_18 = 0; /*E*/ }
    Unk_main_Heap* m_heap0;  // the heap it lives on
    Unk_DllPCMenu_WorkData m_data;
    u32 m_18;
    u8 unk_1c[0xc];
    Unk_DllPCMenu_IconHolder* m_icon28;
    Unk_main_vtable_005DD490 m_2c;
};

#include "proto/sub_0010E080.h"
#include "proto/sub_0012FE90.h"
u8 sub_004EBB50(u8* a, u32 b);
u8 sub_00462F20(u8* a, u32 b);
void sub_003630E8(u32 a, u32 b, u32 c);
void sub_003616D8(u32 a, u32 b);
void sub_0034763C(u32 a, u32 b, u32 c);

struct Unk_DllPCMenu_vtable_0000344C : Unk_DllPCMenu_vtable_00003478 {
    Unk_DllPCMenu_vtable_0000344C(void *param);  // DllPCMenu:00002AA0
    Unk_main_Heap* m_heap20;  // the Proc's own heap (0x001120AC)
    Unk_DllPCMenu_Work* m_work;
    virtual ~Unk_DllPCMenu_vtable_0000344C();
    virtual bool vf2(Unk_DllPCMenu_Args* args);
    virtual void vf4();
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
};

#endif

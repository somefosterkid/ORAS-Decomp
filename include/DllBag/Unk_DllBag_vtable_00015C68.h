#ifndef INCLUDE_UNK_DLLBAG_VTABLE_00015C68_H
#define INCLUDE_UNK_DLLBAG_VTABLE_00015C68_H

#include "types.h"
#include "DllBag/Unk_DllBag_MainSystemWork.h"
#include "DllBag/Unk_DllBag_MainSystemView.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD490.h"

// What app::bag::MainSystem keeps from +0x8 to +0x57. The functions take its address once
// (add rX, this, #8) and read work, item and page through it; the same members are also read
// straight from this, so it is a member object and not a base.
// +0x4 of the environment: only the list at +0x1c is read through it
struct Unk_DllBag_MainSystemData {
    u8 unk_0[0x1c];
    void *m_1c;
};

struct Unk_DllBag_MainSystemEnv {
    Unk_DllBag_MainSystemWork *m_0;
    Unk_DllBag_MainSystemData *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    void *m_1c;  // the item list
    void *m_20;
    u32 m_24;
    u8 unk_28[0x4];
    u8 m_2c;
    u8 m_2d;
    u8 m_2e;
    u8 unk_2F[0x1];
    u16 m_30;  // 16 reads: != 0 is handed on as a flag
    u8 unk_32[0x2];
    s32 m_34;  // the open pocket (0..5), set by the constructor
    s32 m_38;
    s32 m_3c;  // the state to go to after the wait (31 writes)
    s32 m_40;  // set to 1 once the fade of a state change has started
    s32 m_44;  // set to 0 with it
    void *m_48;  // argument of the next process, 0 from the constructor
    s32 m_4c;  // its kind (3, 4), 0 from the constructor
};

// RTTI: app::bag::MainSystem
// Unk_DllBag_vtable_00015C68 (module DllBag, as-rev2 vtable): generated from the code of its 6 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllBag_vtable_00015C68 {
public:
    Unk_DllBag_vtable_00015C68();  // constructor, DllBag:00011D34
    Unk_DllBag_vtable_00015C68(Unk_DllBag_MainSystemWork *work, Unk_main_Heap *heap);  // constructor, DllBag:00011B94 (g6t958)
    virtual void vf0(u32 a1, u32 a2, u32 a3);  // slot 0, DllBag:00007098; parameters: lower bound from its code
    virtual void vf1();  // slot 1, DllBag:0000638C
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2, DllBag:0000A0B4; parameters: lower bound from its code
    virtual void vf3();  // slot 3, DllBag:000072A8
    virtual ~Unk_DllBag_vtable_00015C68();  // slots 4,5 (D1,D0), DllBag:00011D98
    Unk_main_Heap *m_4;  // +0x4, the constructor's second argument
    Unk_DllBag_MainSystemEnv m_8;  // +0x8
    Unk_DllBag_MainSystemView *m_58;  // +0x58, 119 reads
    Unk_main_vtable_005DD490 m_5c;  // +0x5c, destroyed by the destructor (code.bin:003612E8)
};

// 32-bit build: 0x74 bytes (the new in app::bag::Proc's constructor).
#endif

#ifndef HOIST_UNK_DLLBATTLE_00017D68_H
#define HOIST_UNK_DLLBATTLE_00017D68_H

#include "types.h"
#include "proto/sub_001235A8.h"

// g6t1096: the object f_DllBattle_00017D68 scans; every field is read by that function (offset and width from the game).
// Its set-up state functions (0x00015A7C and the look-alikes) build the members below.
class Unk_DllBattle_00017D68;

class Unk_DllBattle_00017D68Slot {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    // 0x000732E0 (import)
    Unk_DllBattle_00017D68Slot(Unk_DllBattle_00017D68 *owner, void *list, void *group, u32 a, u32 b, u32 c, u32 d, u32 e,
                               u32 flag, void *work, Unk_main_Heap *heap);
    u8 unk_0[0x54];
    void *m_54;   // +0x54: passed on as the second argument of the 0x73110 import
    u8 unk_58[0xC40 - 0x58];
};

// +0x820
class Unk_DllBattle_00017D68View {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    Unk_DllBattle_00017D68View(Unk_DllBattle_00017D68 *owner, void *work, void *group, Unk_main_Heap *heap);  // 0x0007377C
    void f_DllBattle_00073110(void *item, u32 a, u32 b);
    void f_DllBattle_000739EC();
    u8 unk_0[0x18AC];
};

// +0x88, two of them
class Unk_DllBattle_00017D68Group {
public:
    void f_DllBattle_00073F8C(Unk_DllBattle_00017D68 *owner, u32 index);
    void f_DllBattle_00073A64(u32 index, Unk_main_Heap *heap);
    u8 unk_0[0x3A0];
};

// +0x10
struct Unk_DllBattle_00017D68Setup {
    u8 m_0;
    u8 unk_1[0x4A];
    u8 m_4b;
};

class Unk_DllBattle_00017D68 {
public:
    typedef bool (Unk_DllBattle_00017D68::*State)(u32 *step);
    bool f_DllBattle_00015A7C(u32 *step);
    bool f_DllBattle_00016284(u32 *step);
    bool f_DllBattle_0001656C(u32 *step);
    bool f_DllBattle_0001684C(u32 *step);
    bool f_DllBattle_00017288(u32 *step);
    void f_DllBattle_00073DB0(Unk_DllBattle_00017D68Setup *setup);
    void f_DllBattle_0007388C(Unk_DllBattle_00017D68Setup *setup);
    void f_DllBattle_00073254(Unk_DllBattle_00017D68Setup *setup);
    void f_DllBattle_000731AC(Unk_DllBattle_00017D68Setup *setup, u32 a);

    Unk_main_Heap *m_heap;              // +0x0
    u8 unk_4[0xC];
    Unk_DllBattle_00017D68Setup *m_10;  // +0x10
    u8 unk_14[0x14];
    u8 m_28[0x28];                      // +0x28
    State m_50;                         // +0x50
    u8 unk_58[0x30];
    Unk_DllBattle_00017D68Group m_group[2];  // +0x88
    u8 unk_7C8[0x10];
    u8 m_7d8[0x14];                     // +0x7D8
    u8 m_list[14];   // +0x7EC: (id, id) pairs
    u8 unk_7FA[0x1A];
    u8 m_814;
    u8 m_815;
    u8 m_816;
    u8 m_817;
    u8 unk_818[8];
    Unk_DllBattle_00017D68View *m_820;     // +0x820: first argument of the 0x73110 import
    u8 unk_824[4];
    Unk_DllBattle_00017D68Slot *m_slot[4];   // +0x828
};

#endif

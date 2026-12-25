#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030B8C_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030B8C_H

#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_GridList.h"
struct Unk_main_Heap;
struct Unk_ZukanLink;
namespace nw { namespace lyt { class Pane; } }

// Unk_DllSangoZukan_vtable_00030B8C (module DllSangoZukan, as-rev2 vtable): generated from the code of its 17 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllSangoZukan_vtable_00030B8C: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllSangoZukan_vtable_00030B8C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// The two child heaps the grid takes from the list screen (its +0x2d8 and +0x2dc).
struct Unk_ZukanHeapPair {
    Unk_main_Heap *m_0;
    Unk_main_Heap *m_4;
};

// What the creator of the grid (DllSangoZukan:0001A3A4) hands to its constructor.
struct Unk_ZukanGridArg {
    Unk_main_Heap *m_heap;
    Unk_main_Heap *m_heap2;
    Unk_ZukanLink *m_link;
    void *m_c;
    u8 m_kind;  // 0: search result, 1 and 2: the two orders of the full list, 2 with a selected range
};

// Setup block the init builds on the stack for the object it stores at +0x1c.
// the words behind the heap, copied as one block (DllSangoZukan:000179FC)
struct Unk_ZukanSetupBody {
    void *m_b;
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_p28;
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_p2c;
    u8 m_flag;
    u32 m_src20;
    void *m_14;
};

struct Unk_ZukanSetup1C {
    void *m_a;
    Unk_ZukanSetupBody m_body;
};

class Unk_DllSangoZukan_vtable_00030B8C {
public:
    Unk_DllSangoZukan_vtable_00030B8C(const Unk_ZukanGridArg *arg, Unk_main_Heap *child, Unk_main_Heap *child2);  // inlined into DllSangoZukan:0001A3A4
    virtual ~Unk_DllSangoZukan_vtable_00030B8C();  // slots 0,1 (D1,D0), DllSangoZukan:0000A2F4
    virtual void vf2();  // slot 2, DllSangoZukan:00028868
    virtual void vf3();  // slot 3, DllSangoZukan:00028860
    virtual void vf4();  // slot 4, DllSangoZukan:00009B88
    virtual void vf5();  // slot 5, DllSangoZukan:00028850
    virtual void vf6();  // slot 6, DllSangoZukan:0002886C
    virtual void vf7();  // slot 7, DllSangoZukan:00028898
    virtual int vf8();  // slot 8, DllSangoZukan:00009BA4
    virtual void vf9();  // slot 9, DllSangoZukan:00009D48
    virtual void vf10();  // slot 10, DllSangoZukan:00009B1C
    virtual void vf11();  // slot 11, DllSangoZukan:00009D0C
    virtual void vf12();  // slot 12, DllSangoZukan:0000A270
    virtual void vf13();  // slot 13, DllSangoZukan:00009C80
    virtual void vf14();  // slot 14, DllSangoZukan:0000A244
    virtual void vf15();  // slot 15, DllSangoZukan:000288F0
    virtual void vf16();  // slot 16, DllSangoZukan:000289A0
    u8 m_4;  // +0x4, 8 fn
    u8 unk_5[0x3];
    Unk_main_Heap *m_8;  // +0x8, 1 fn
    Unk_main_Heap *m_c;  // +0xc
    Unk_ZukanLink *m_10;  // +0x10
    void *m_14;  // +0x14
    u8 m_18;  // +0x18
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_1c;  // +0x1c, 5 fn, slots called: 0x4
    union {
        Unk_ZukanHeapPair m_20;  // +0x20
        Unk_DllSangoZukan_GridList *m_list;  // +0x20: the same word once the grid runs
    };
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_28;  // +0x28, 2 fn, slots called: 0x4
    Unk_DllSangoZukan_vtable_00030B8C_Poly *m_2c;  // +0x2c, 2 fn, slots called: 0x4
    u32 m_30;  // +0x30: the init has run
    u32 m_34;  // +0x34
    nw::lyt::Pane *m_38[0x2d2];  // +0x38: one per number
    u8 unk_b80[0xe1c];
    u32 m_199c;  // +0x199c, classgrow: game access sites
    s16 m_19a0;  // +0x19a0: range shown
    u16 m_19a2;  // +0x19a2: range wanted
    u32 m_19a4;  // +0x19a4, classgrow: game access sites
    u32 m_19a8;  // +0x19a8, classgrow: game access sites
};

// 32-bit build: 0x19ac bytes (allocation in DllSangoZukan:0001A3A4).
#endif

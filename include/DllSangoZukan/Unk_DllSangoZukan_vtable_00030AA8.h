#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030AA8_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030AA8_H

#include "types.h"
#include "proto/sub_00139404.h"

// Unk_DllSangoZukan_vtable_00030AA8 (module DllSangoZukan, as-rev2 vtable): generated from the code of its 17 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_main_Heap;
struct Unk_main_vtable_005DE60C;

// Polymorphic helper object reached through members of Unk_DllSangoZukan_vtable_00030AA8: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllSangoZukan_vtable_00030AA8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_main_Heap *vf13();
};

struct Unk_DllSangoZukan_Manager1C {
    u8 unk_0[0x50];
    void* m_50;
    void* m_54;  // layout object passed to the pane helpers
};
struct Unk_DllSangoZukan_EntryPanes;
struct Unk_DllSangoZukan_SceneParams;
struct Unk_DllSangoZukan_Owner2C {
    u8 unk_0[0xE0];
    u32 m_e0;
};
struct Unk_DllSangoZukan_Owner30 {
    u8 unk_0[0x20];
    void* m_20;
};
// the object the zukan scene belongs to
struct Unk_DllSangoZukan_Owner {
    u8 unk_0[0x1C];
    Unk_DllSangoZukan_Manager1C* m_1c;
    u8 unk_20[0xC];
    Unk_DllSangoZukan_Owner2C* m_2c;
    Unk_DllSangoZukan_Owner30* m_30;
    Unk_DllSangoZukan_EntryPanes* m_34;
    u8 unk_38[0x4];
    Unk_DllSangoZukan_SceneParams* m_3c;
};

void sub_003471BC(void* p, s32 a);
#include "proto/sub_00372174.h"
void sub_00139DA4(void* p);

// RTTI: the base of every flow, zk::util::WaitFlowBase
class Unk_iface_zk_util_WaitFlowBase {
public:
    Unk_iface_zk_util_WaitFlowBase() : m_4(0) {}
    virtual ~Unk_iface_zk_util_WaitFlowBase() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual s32 vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    u8 m_4;  // +0x4
};

// what a flow is made from; the constructor copies it to +0x8 .. +0x20
struct Unk_DllSangoZukan_FlowSetup {
    Unk_DllSangoZukan_vtable_00030AA8_Poly *m_0;
    Unk_DllSangoZukan_vtable_00030AA8_Poly *m_4;
    Unk_main_vtable_005DE60C *m_8;
    Unk_main_vtable_005DE60C *m_c;
    Unk_DllSangoZukan_Owner *m_10;
    u32 m_14;
    u32 m_18;
};

class Unk_DllSangoZukan_vtable_00030AA8 : public Unk_iface_zk_util_WaitFlowBase {
public:
    explicit Unk_DllSangoZukan_vtable_00030AA8(const Unk_DllSangoZukan_FlowSetup &setup);  // constructor, DllSangoZukan:0000352C
    virtual ~Unk_DllSangoZukan_vtable_00030AA8();  // slots 0,1 (D1,D0), DllSangoZukan:000036C0
    virtual void vf2();  // slot 2, DllSangoZukan:00028868
    virtual void vf3();  // slot 3, DllSangoZukan:00028860
    virtual void vf4();  // slot 4, DllSangoZukan:00028864
    virtual void vf5();  // slot 5, DllSangoZukan:00028850
    virtual void vf6();  // slot 6, DllSangoZukan:0002886C
    virtual void vf7();  // slot 7, DllSangoZukan:00028898
    virtual void vf8();  // slot 8, DllSangoZukan:00003004
    virtual void vf9();  // slot 9, DllSangoZukan:00003168
    virtual void vf10();  // slot 10, DllSangoZukan:00002E64
    virtual void vf11();  // slot 11, DllSangoZukan:00003124
    virtual void vf12();  // slot 12, DllSangoZukan:000031C0
    virtual s32 vf13();  // slot 13, DllSangoZukan:00003054
    virtual void vf14();  // slot 14, DllSangoZukan:00003194
    virtual void vf15();  // slot 15, DllSangoZukan:000288F0
    virtual void vf16();  // slot 16, DllSangoZukan:000289A0
    Unk_DllSangoZukan_vtable_00030AA8_Poly *m_8;  // +0x8, 1 fn, slots called: 0x34
    Unk_DllSangoZukan_vtable_00030AA8_Poly *m_c;  // +0xc, 1 fn, slots called: 0x34
    Unk_main_vtable_005DE60C *m_10;  // +0x10, 3 fn, slots called: 0x4
    Unk_main_vtable_005DE60C *m_14;  // +0x14, 3 fn, slots called: 0x4
    Unk_DllSangoZukan_Owner *m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    void *m_24;  // +0x24, 2 fn
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    void *m_30;  // +0x30, 2 fn
    u32 m_34;  // +0x34, 2 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 2 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    Unk_DllSangoZukan_vtable_00030AA8_Poly *m_4c;  // +0x4c, 2 fn, slots called: 0x4
    u8 *m_50;  // +0x50, 2 fn
};

// 32-bit build: the object is at least 0x54 bytes (highest member seen).
#endif

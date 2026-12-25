// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD2F8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD2F8_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD2F8_Poly {
    virtual void vf0(u32 a1, u32 a2, u32 a3);
    virtual void vf1(u16 a1, s32 a2);  // slot 1 (0x00353EDC)
    virtual void vf2(u16 a1, s32 a2);  // slot 2 (0x003540D4)
    virtual void vf3(f32 delta);
    virtual void vf4();  // slot 4 (slotsig g6t956: game call sites)
    virtual void vf5();  // slot 5 (slotsig g6t956: game call sites)
    virtual void vf6(u16 a1, s32 a2, s32 a3);  // slot 6 (slotsig g6t956: game call sites)
    virtual s32 vf7(u16 a1, s32 a2);  // slot 7 (slotsig g6t956: game call sites)
    virtual s32 vf8(u16 a1, s32 a2);  // slot 8 (slotsig g6t956: game call sites)
};

class Unk_main_vtable_005D66D0;
class Unk_main_vtable_005E0348;
// element of the array at +0x11c (destructor code.bin 0x00347DA0)
struct Unk_sub_main_00347DA0 {
    ~Unk_sub_main_00347DA0();
    u32 m_0;
};

// link of the list whose head is at +0x110; the list end is the head itself
struct Unk_main_vtable_005DD2F8_Node {
    Unk_main_vtable_005DD2F8_Node *m_next;
};
// element of that list, linked through m_link
struct Unk_main_vtable_005DD2F8_Item {
    u32 m_0;
    s32 m_4;
    u32 m_8[2];
    u16 m_10;  // id
    u16 m_12;
    u8 m_14;  // in use
    u8 m_15[3];
    Unk_main_vtable_005DD2F8_Node m_link;
};

// module code.bin; vtable of 16 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DD2F8 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
public:
    Unk_main_vtable_005DD2F8();  // ctor code.bin:003541E4
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_main_vtable_005DD2F8();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    // slot 15 is Poll: the primary table has 16 slots (0x003546C4 reaches the second one at +0x48)

    virtual bool Poll(void *src);  // UIInputListener slot 6

    typedef void (Unk_main_vtable_005DD2F8::*State)();
    struct Tween {
        u32 unk_0;
        f32 m_start;
        f32 m_end;
        f32 m_cur;
        s32 m_time;
        s32 m_duration;
        u8 m_done;
    };
    // constants at code.bin 0x0057B450 (OR 0x0057B454); the two member pointers this class switches to are at +0x1c and +0x24
    struct StateTable {
        u32 unk_0[7];
        State m_1c;
        State m_24;
    };
    void ChangeState(const State &state) {
        m_state = state;
        m_c4 = 0;
    }
    void sub_0033DE28();
    void sub_00353A2C();
    void sub_003535D8();
    s32 sub_004C5F58();
    void *m_78;  // fieldinfer: +0x78, 2 fn (asm)
    void *m_7c;  // +0x7c, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    u8 unk_80[0x4];
    void *m_84;  // +0x84, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    Unk_main_vtable_005D66D0 *m_88;  // +0x88, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    s32 m_8c;  // +0x8c, signed count (sub_main_00354274)
    u32 m_90;  // fieldinfer: +0x90, 7 fn (asm)
    u32 m_94;  // +0x94, 1 fn
    u32 m_98;  // +0x98, 1 fn
    s16 m_9c;  // +0x9c, 1 fn
    s16 m_9e;  // +0x9e, 1 fn
    u8 unk_A0[0x2];
    s16 m_a2;  // fieldinfer: +0xa2, 1 fn (asm)
    s16 m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    u8 unk_A6[0x2];
    s16 m_a8;  // +0xa8, 1 fn
    s16 m_aa;  // +0xaa, 1 fn
    u8 m_ac;  // +0xac, flag (sub_main_00354274)
    u8 unk_AD[0x3];
    void *m_b0;  // +0xb0, passed to sub_main_003471BC when set
    Unk_main_vtable_005DD2F8_Poly *m_b4;  // +0xb4, 2 fn, slots called 0x4,0x8
    u8 unk_B8[0x2];
    u8 m_ba;  // fieldinfer: +0xba, 1 fn (asm)
    u8 unk_BB[0x1];
    union {
        State m_state;  // +0xbc/+0xc0, pointer to member (ptr, adj)
        s32 m_state_words[2];  // the same 8 bytes as two words (sub_main_00354274)
    };
    u32 m_c4;  // +0xc4, 3 fn
    s16 m_c8;  // +0xc8, 1 fn
    u8 unk_CA[0x4];
    s16 m_ce;
    Tween m_tween;  // +0xd0
    s16 m_ec;  // fieldinfer: +0xec, 2 fn (asm)
    u16 m_ee;  // fieldinfer: +0xee, 6 fn (asm)
    s16 m_f0;  // fieldinfer: +0xf0, 1 fn (asm)
    s16 m_f2;  // fieldinfer: +0xf2, 1 fn (asm)
    u16 m_f4;  // fieldinfer: +0xf4, 1 fn (asm)
    u16 m_f6;  // fieldinfer: +0xf6, 1 fn (asm)
    s16 m_f8;  // fieldinfer: +0xf8, 1 fn (asm)
    s16 m_fa;  // fieldinfer: +0xfa, 1 fn (asm)
    u16 m_fc;  // fieldinfer: +0xfc, 1 fn (asm)
    u16 m_fe;  // fieldinfer: +0xfe, 1 fn (asm)
    u32 m_100;  // fieldinfer: +0x100, 1 fn (asm)
    u32 m_104;  // fieldinfer: +0x104, 2 fn (asm)
    u8 m_108;  // +0x108, 2 fn
    u8 m_109;
    u8 unk_10A;
    u8 m_10b;  // +0x10b, 1 fn
    u32 m_10c;  // fieldinfer: +0x10c, 1 fn (asm)
    Unk_main_vtable_005DD2F8_Node m_110;  // +0x110, list head
    u8 unk_114[0x4];
    Unk_main_vtable_005E0348 *m_118;  // +0x118, 2 fn  // fieldinfer: was u32, 5 fn (asm)
    Unk_sub_main_00347DA0 *m_11c;  // +0x11c, new[] array
    void *m_120;  // +0x120, stored by Poll
    s16 m_124;  // fieldinfer: +0x124, 2 fn (asm)
};

// 32-bit layout: at least 0x124 bytes (highest member seen); allocation sites disagree or are absent
#endif

#ifndef INCLUDE_MAIN_UNK_MAIN_GRIDCURSOR_H
#define INCLUDE_MAIN_UNK_MAIN_GRIDCURSOR_H
#include "types.h"

struct Unk_main_GridCursor;
typedef void (Unk_main_GridCursor::*Unk_main_GridCursorFn)();

// member-function state and its step counter
struct Unk_main_GridCursorState {
    Unk_main_GridCursorFn m_fn;
    s32 m_step;
    Unk_main_GridCursorState() {}
    Unk_main_GridCursorState(Unk_main_GridCursorFn fn) : m_fn(fn), m_step(0) {}
};

class Unk_main_vtable_005DD2F8;
struct Unk_main_GridCursorStates {
    u8 pad_0[0x1c];
    void (Unk_main_vtable_005DD2F8::*m_1c)();  // +0x1c, the member function the list state switches to (sub_main_00353EDC)
    Unk_main_GridCursorFn m_24;
    Unk_main_GridCursorFn m_2c;
    s32 m_34;  // +0x34, two words read by sub_main_00354274
    s32 m_38;  // +0x38
};

struct Unk_main_GridCursorTween {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    s32 m_c;
    s32 m_10;
    u8 m_14;
    void Start(f32 from, f32 to, s32 frames) {
        m_0 = from;
        m_8 = from;
        m_4 = to;
        m_10 = frames;
        m_c = 0;
        m_14 = 0;
    }
};

struct Unk_main_GridCursorNode {
    Unk_main_GridCursorNode *m_next;
    Unk_main_GridCursorNode *m_prev;
};

struct Unk_main_GridCursorItemBody {
    u8 pad_0[4];
    s32 m_4;
    u8 pad_8[8];
    u16 m_10;
    u8 pad_12[2];
    u8 m_14;
    u8 pad_15;
    u8 m_16;
    u8 pad_17;
};

struct Unk_main_GridCursorItem : Unk_main_GridCursorItemBody, Unk_main_GridCursorNode {
};

struct Unk_main_GridCursorListener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 id, s32 index);
};

struct Unk_main_GridCursorSink {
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
    virtual void vf12(u32 id);
};

struct Unk_main_GridCursorOwner {
    u8 pad_0[0x28];
    Unk_main_GridCursorSink *m_28;
};

struct Unk_main_GridCursor {
    u8 pad_0[0x10];
    Unk_main_GridCursorOwner *m_10;
    u8 pad_14[0x78];
    s32 m_8c;
    s32 m_90;
    u8 pad_94[0xA];
    s16 m_9e;
    u8 pad_a0[8];
    s16 m_a8;
    s16 m_aa;
    u8 m_ac;
    u8 pad_ad[3];
    void *m_b0;
    Unk_main_GridCursorListener *m_b4;
    u8 pad_b8[4];
    Unk_main_GridCursorState m_bc;
    s16 m_c8;
    u8 pad_ca[4];
    u16 m_ce;
    u8 pad_d0[4];
    Unk_main_GridCursorTween m_d4;
    s16 m_ec;
    s16 m_ee;
    u8 pad_f0[0x10];
    u32 m_100;
    u32 m_104;
    u8 m_108;
    u8 m_109;
    u8 pad_10a[6];
    Unk_main_GridCursorNode m_110;
    u8 pad_118[8];
    void *m_120;
    u16 m_124;
};

extern "C" Unk_main_GridCursorStates data_0057B454;
extern "C" s32 data_0057B958[];
#endif

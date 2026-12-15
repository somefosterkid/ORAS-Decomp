#ifndef G6W82_SMALL_H
#define G6W82_SMALL_H

#include "types.h"
#include "gflnet/Manager.h"

// Names are guesses; offsets are the game's.
struct SrcQuad {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct QuadHolder {
    u8 m_pad0[0x74];
    u32 m_74;
    u32 m_78;
    u32 m_7c;
    u8 m_80;
    u8 m_81;
    u8 m_82;
    bool Set(const SrcQuad* q, u8 a, u8 b);
    bool Set2(const SrcQuad* q, u8 b);
};

struct TwoOwned {
    u8 m_pad0[0x10];
    void* m_10;
    u8 m_pad14[4];
    void* m_18;
    void Release();
};

struct Link4 {
    u8 m_pad0[4];
    gflnet::scan::Manager* m_4;
};

struct LinkUser {
    u8 m_pad0[9];
    u8 m_9;
    u8 m_padA[0x1a];
    Link4* m_24;
    bool Notify();
};

struct Mode10 {
    u8 m_pad0[0x10];
    u8 m_10;
};

struct ModeA {
    u8 m_pad0[5];
    u8 m_5;
    u8 m_pad6[0xe];
    Mode10* m_14;
    u32 Go();
};

struct ModeB {
    u8 m_pad0[5];
    u8 m_5;
    u8 m_pad6[0xa];
    Mode10* m_10;
    u32 Go();
};

struct ModeC {
    u8 m_pad0[5];
    u8 m_5;
    u8 m_pad6[0x22];
    Mode10* m_28;
    u32 Go();
};

struct Count210 {
    u8 m_pad0[0x210];
    s32 m_210;
};

struct Counter {
    u8 m_pad0[4];
    Count210* m_4;
    s32 Check();
};

#endif

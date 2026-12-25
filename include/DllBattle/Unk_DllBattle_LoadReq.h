// the request DllBattle:0x0003F288 builds on the stack for sub_DllBattle_00000E78 (names guessed)
#ifndef DLLBATTLE_UNK_DLLBATTLE_LOADREQ_H
#define DLLBATTLE_UNK_DLLBATTLE_LOADREQ_H

#include "types.h"

struct Unk_DllBattle_LoadDst {
    Unk_DllBattle_LoadDst(u32 size, void **dst) : m_size(size), m_dst(dst), m_8(0) {}
    u32 m_size;
    void **m_dst;
    u32 m_8;
};

struct Unk_DllBattle_LoadReq {
    Unk_DllBattle_LoadReq(u8 type, u32 num, void *heap, u32 size, void **dst)
        : m_type(type), m_4(num), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(size, dst) {
        m_heap = heap;
    }
    u8 m_type;
    u32 m_4;
    void *m_heap;
    u8 m_c;       // +0x0c: set once m_14 holds a value
    void *m_10;
    s32 m_14;
    s32 m_18;
    Unk_DllBattle_LoadDst m_1c;
};

struct Unk_DllBattle_LoadSource {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual s32 vf34();
};

struct Unk_DllBattle_LoadOwner {
    u8 pad_0[0x28];
    Unk_DllBattle_LoadSource *m_28;
    u8 pad_2c[0x34];
    s32 m_60[2];
    u8 pad_68[0x64];
    void *m_cc;
    u8 pad_d0[0xE0];
    s32 m_1b0;       // +0x1b0: the slot loaded last
    u8 m_1b4;
    void *m_1b8[2];
};

#endif

#ifndef INCLUDE_UNK_SUB_0032DBD4_ARG0_H
#define INCLUDE_UNK_SUB_0032DBD4_ARG0_H
#include "types.h"
#include "main/Unk_sub_003347DC_Arg0.h"

extern "C" s32 sub_main_00134924(void *a0, void *a1, void *a2);
extern "C" void _Z28Unk_main_vtable_005DC62CD2EvPv(void *p);

struct Unk_sub_0032DBD4_Vec {
    void *m_0;
    void *m_4;
    void *m_8;
    void Clear() { sub_main_00134924(this, m_4, &m_4); }
};

struct Unk_sub_0032DBD4_Elem0 {
    u8 m_0[0x5c];
};

struct Unk_sub_0032DBD4_Elem20 {
    virtual void v0();
    virtual void v1();
    u8 m_4[0x2d0];
};

struct Unk_sub_0032DBD4_Elem40 {
    u8 m_0[0x88];
};

struct Unk_sub_0032DBD4_Elem6c {
    virtual void v0();
    virtual void v1();
    u8 m_4[0x1e0];
};

struct Unk_sub_0032DBD4_Elem8c {
    u8 m_0[0x4c];
};

struct Unk_sub_0032DBD4_Elemb8 {
    virtual void v0();
    virtual void v1();
    u8 m_4[0x2c34];
};

template <class T>
struct Unk_sub_0032DBD4_PoolA {
    T *m_0;
    u32 m_4;
    Unk_sub_0032DBD4_Vec m_8;
    Unk_sub_0032DBD4_Vec m_14;
    __forceinline void Clear() {
        T *p = m_0;
        u32 n = m_4 / sizeof(T);
        for (u32 i = 0; i < n; i++, p++) {
            p->v1();
        }
        m_14.Clear();
        m_8.Clear();
    }
};

template <class T>
struct Unk_sub_0032DBD4_PoolB {
    u8 m_0[0xc];
    T *m_c;
    u32 m_10;
    Unk_sub_0032DBD4_Vec m_14;
    __forceinline void Clear() {
        T *p = m_c;
        u32 n = m_10 / sizeof(T);
        for (u32 i = 0; i < n; i++, p++) {
            _Z28Unk_main_vtable_005DC62CD2EvPv(p);
        }
        m_14.Clear();
    }
};

struct Unk_sub_0032DBD4_Pair {
    void *m_0;
    u32 m_4;
};

struct Unk_sub_0032DBD4_Arg0 {
    u32 m_0;
    u32 m_4;
    u8 m_8[0x10];
    u32 m_18;
    Unk_sub_0032DBD4_Elem0 *m_1c;
    Unk_sub_0032DBD4_PoolA<Unk_sub_0032DBD4_Elem20> m_20;
    Unk_sub_0032DBD4_PoolB<Unk_sub_0032DBD4_Elem40> m_40;
    u8 m_60[0xc];
    Unk_sub_0032DBD4_PoolA<Unk_sub_0032DBD4_Elem6c> m_6c;
    Unk_sub_0032DBD4_PoolB<Unk_sub_0032DBD4_Elem8c> m_8c;
    u8 m_ac[0xc];
    Unk_sub_0032DBD4_PoolA<Unk_sub_0032DBD4_Elemb8> m_b8;
    Unk_sub_003347DC_Arg0 m_d8;
    u8 m_e8[8];
    u32 m_f0;
    u8 m_f4[0x10];
    Unk_sub_0032DBD4_Pair m_104;
};

#endif

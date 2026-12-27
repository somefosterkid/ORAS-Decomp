#ifndef MAIN_UNK_MAIN_PLAINOWNERS_H
#define MAIN_UNK_MAIN_PLAINOWNERS_H

#include "types.h"
#include "Unk_Deletable.h"

struct Unk_main_Heap;

// Plain objects (no vtable) with a destructor of their own in code.bin. The views hold them by pointer and delete them:
// null check, destructor, operator delete. A class is named by its destructor's v1.4 address. Fields: what the destructor
// reads; the whole size is not known here, so allocate one only after its constructor has given the size.

struct Unk_main_sub_00366324 {
    Unk_Deletable *m_0;

    ~Unk_main_sub_00366324();
};

// a small window with its own layout text (yes/no question): 0xc bytes, made by code.bin:0035E3E0
struct Unk_main_sub_0035E5D8 {
    Unk_Deletable *m_0;
    Unk_Deletable *m_4;
    bool m_8;  // set by the constructor

    // two heaps, the arc, then what the inner window takes (order of the words from the constructor's code);
    // x and y are kept as 16-bit values
    Unk_main_sub_0035E5D8(Unk_main_Heap *heap, Unk_main_Heap *workHeap, void *arc, u32 lower, u32 camera, u32 res, s32 a7,
                          s32 a8, s32 x, s32 y, s32 a11, s32 a12, s32 a13);
    ~Unk_main_sub_0035E5D8();
};

struct Unk_main_sub_0035C558 {
    u8 unk_0[0x50];
    void *m_50;  // +0x50: given back by sub_003471BC(m_50, 0)
    u8 unk_54[0x24];
    Unk_Deletable *m_78;  // +0x78
    u8 *m_7c;  // +0x7c: an array
    Unk_Deletable *m_80;  // +0x80
    u8 unk_84[0x4c];
    u8 *m_d0;  // +0xd0: an array

    ~Unk_main_sub_0035C558();
};

struct Unk_main_sub_00120D7C_Entry {
    Unk_Deletable *m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_main_sub_00120D7C {
    Unk_Deletable *m_0;
    u32 m_4;  // entries of m_8
    Unk_main_sub_00120D7C_Entry *m_8;
    u32 unk_c;
    u8 m_10;
    u8 unk_11[0x17];

    Unk_main_sub_00120D7C(Unk_main_Heap *heap);  // code.bin 0x00120D18
    ~Unk_main_sub_00120D7C();
};

struct Unk_main_sub_0046CE44 {
    bool m_0;  // set: sub_0046BF20 has something to give back

    ~Unk_main_sub_0046CE44();
};

struct Unk_main_sub_001ED894 {
    u32 m_0;
    u32 m_4;
    void *m_8;

    ~Unk_main_sub_001ED894();
};

// Its destructor destroys an array of two 0xb8-byte objects at +0x0 (destructor 0x003A4738), whose class is not known yet.
struct Unk_main_sub_00371E20 {
    ~Unk_main_sub_00371E20();
};

// The fields are not worked out yet: 0x00395B48 has no match.
struct Unk_main_sub_00395B48 {
    ~Unk_main_sub_00395B48();
};

#endif

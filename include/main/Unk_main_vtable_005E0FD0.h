#ifndef UNK_MAIN_VTABLE_005E0FD0_H
#define UNK_MAIN_VTABLE_005E0FD0_H
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_main_Heap;
// each subclass reads the two words its own way (heap and image, or a position)
struct Unk_main_vtable_005E1100_Pair {
    union {
        u32 m_first;
        Unk_main_Heap *m_heap;
        f32 m_x;
    };
    union {
        u32 m_second;
        void *m_image;
        f32 m_y;
    };
    void Set(u32 a, u32 b) { m_first = a; m_second = b; }
    Unk_main_vtable_005E1100_Pair& operator=(const Unk_main_vtable_005E1100_Pair& o)
    {
        Set(o.m_first, o.m_second);
        return *this;
    }
};

struct Unk_main_vtable_005E1100;
struct Unk_PoolArchive;

// the owner of the icons: m_10 has m_8 places, the free ones are 0
struct Unk_main_vtable_005E0FD0_Source {
    u32 m_0;
    void *m_4;
    s16 m_8;
    u8 unk_a[6];
    Unk_main_vtable_005E1100 **m_10;
    Unk_PoolArchive *m_14;

    // makes an icon in the first free place; gives its index or -1
    s32 f_0047D270(Unk_main_Heap *heap, Unk_main_vtable_005E1100_Pair pair, u32 a4);
};

// the base (vtable 005E0FD0)
struct Unk_main_vtable_005E0FD0 {
    Unk_main_vtable_005E0FD0() : m_source(0), m_value8(-1), m_state(0), m_flag(0), m_valueC(0) {
        m_pair.m_first = 0;
        m_pair.m_second = 0;
    }
    virtual ~Unk_main_vtable_005E0FD0()
    {
        m_source = 0;
        m_value8 = -1;
        m_state = 0;
        m_flag = 0;
        m_valueC = 0;
        m_pair.m_first = 0;
        m_pair.m_second = 0;
    }
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();   // state == 5
    virtual bool vf6();   // state == 6
    virtual void vf7();
    virtual u32 vf8();
    virtual void vf9();   // resets the fields
    virtual void vf10();
    Unk_main_vtable_005E0FD0_Source *m_source;
    s16 m_value8;
    s8 m_state;
    u8 m_flag;
    u32 m_valueC;
    Unk_main_vtable_005E1100_Pair m_pair;
};

#endif

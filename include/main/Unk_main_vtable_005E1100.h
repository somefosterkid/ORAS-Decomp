#ifndef UNK_MAIN_VTABLE_005E1100_H
#define UNK_MAIN_VTABLE_005E1100_H
#include "types.h"

u32 sub_0011F074(u32 a, u32 b, u32 c);
void sub_00126174(s32 a, s32 b, s32 c);  // return-only (linker inlines the call)
void sub_00139DA4(void *allocation);
void sub_0047C6E0(void *allocation, u32 size);

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E1100_Pair {
    u32 m_first;
    u32 m_second;
    void Set(u32 a, u32 b) { m_first = a; m_second = b; }
    Unk_main_vtable_005E1100_Pair& operator=(const Unk_main_vtable_005E1100_Pair& o)
    {
        Set(o.m_first, o.m_second);
        return *this;
    }
};

// the base (vtable 005E0FD0)
struct Unk_main_vtable_005E0FD0 {
    virtual ~Unk_main_vtable_005E0FD0() {}
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();   // state == 5
    virtual bool vf6();   // state == 6
    virtual void vf7();
    virtual u32 vf8();
    virtual void vf9();   // resets the fields
    virtual void vf10();
    u32 m_value4;
    s16 m_value8;
    s8 m_state;
    u8 m_flag;
    u32 m_valueC;
    Unk_main_vtable_005E1100_Pair m_pair;
    void *m_allocation;
    u32 m_size;
    u8 unk_20[0xc];  // typeinfer: highest offset the code touches
};

struct Unk_main_vtable_005E1100 : Unk_main_vtable_005E0FD0 {
    virtual ~Unk_main_vtable_005E1100();
    virtual void vf7();
    virtual void vf9();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14(u32 a, u16 b, u32 c, Unk_main_vtable_005E1100_Pair d);
};

#endif

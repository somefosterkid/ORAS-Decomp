#ifndef DLLCONTESTPHOTO_UNK_DLLCONTESTPHOTO_00001F9C_H
#define DLLCONTESTPHOTO_UNK_DLLCONTESTPHOTO_00001F9C_H
#include <stddef.h>
#include "types.h"

extern "C" void *sub_DllContestPhoto_00000410(u32 size, void *heap);
extern "C" void sub_DllContestPhoto_000003B0(void *p);

// Object views used by DllContestPhoto:0x00001F9C; names unknown.
struct Unk_DllContestPhoto_00001F9C_Obj0C {
    u32 m_0[3];
};
struct Unk_DllContestPhoto_00001F9C_Obj7C {
    u8 unk_0[0x7c];
};
struct Unk_DllContestPhoto_00001F9C_Image {
    u8 unk_0[0x54];
    u8 m_54[0xE000];
    u32 m_E054;
};
struct Unk_DllContestPhoto_00001F9C_Work {
    u32 m_0;
    u8 m_4;
    s32 m_8;
    u32 m_c;
    Unk_DllContestPhoto_00001F9C_Work() { m_4 = 0; }
    ~Unk_DllContestPhoto_00001F9C_Work() { m_4 = 0; }
    static void *operator new(size_t size, void *heap) throw() { return sub_DllContestPhoto_00000410(size, heap); }
    static void operator delete(void *p) { sub_DllContestPhoto_000003B0(p); }
};
struct Unk_DllContestPhoto_00001F9C_Self {
    u8 unk_0[0x20];
    u32 m_20;
    s32 m_24;
    u32 *m_28;
    u8 m_2c;
    u32 m_30;
    void *m_34;
    void *m_38;
    u8 unk_3c[0x48 - 0x3c];
    s32 m_48;
    s32 m_4c;
    void *m_50;
    void *m_54;
    void *m_58;
    Unk_DllContestPhoto_00001F9C_Image *m_5c;
    s32 m_60;
    u8 m_64;
    void *m_68;
};
#endif

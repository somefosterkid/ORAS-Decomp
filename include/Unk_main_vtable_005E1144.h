// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1144_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1144_H

#include "types.h"
#include "proto/sub_0011F074.h"
#include "main/Unk_main_vtable_005E0FD0.h"

u32 sub_004C7224(void *a, void *b);
u32 sub_00133218(u32 a, u32 b);

// HeroIcon (RTTI), derived from PlayerIcon (Unk_main_vtable_005E0FD0, fields +0x4..+0x17)
class Unk_main_vtable_005E1144 : public Unk_main_vtable_005E0FD0 {
public:
    virtual ~Unk_main_vtable_005E1144();  // slots 0,1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf9();
    virtual void vf11();  // slot 11
    s8 m_18;  // +0x18, 4 fn
    s8 m_19;  // +0x19, 4 fn
    s8 m_1a;  // +0x1a, 2 fn
    u8 unk_1B[0x1];
    u32 m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 3 fn
    u32 m_24;  // +0x24, 2 fn
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 2 fn
    u32 m_34;  // +0x34, 3 fn
    u32 m_38;  // +0x38, 2 fn
    u32 m_3c;  // +0x3c, 2 fn
    u32 m_40;  // +0x40, 2 fn
    u32 m_44;  // +0x44, 2 fn
    u32 m_48;  // +0x48, 2 fn
    u32 m_4c;  // +0x4c, 2 fn
    u32 m_50;  // +0x50, 2 fn
    u32 m_54;  // +0x54, 2 fn
    u32 m_58;  // +0x58, 2 fn
    s32 m_5c;  // +0x5c, 4 fn
    s32 m_60;  // +0x60, 3 fn
    void * m_64;  // +0x64, 3 fn
    u32 m_68;  // +0x68, 3 fn
};

// allocated with size 0x6c at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E1144_size_check[(sizeof(Unk_main_vtable_005E1144) == 0x6c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif

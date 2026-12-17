// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD7A4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD7A4_H

#include "types.h"

#include "proto/sub_00139DA4.h"


// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DD7A4 {
public:
    virtual ~Unk_main_vtable_005DD7A4();  // slots 0,1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    u32 m_4;  // +0x4, 1 fn
    void* m_8;  // +0x8, 3 fn, released with sub_00139DA4
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 3 fn
    u8 m_14;  // +0x14, 3 fn
    u8 unk_15[0x3];
    u32 m_18;  // +0x18, 1 fn
    u8 m_1c;  // +0x1c, 1 fn
    u8 m_1d;  // +0x1d, 1 fn
    u8 m_1e;  // +0x1e, 1 fn
    u8 m_1f;  // +0x1f, 1 fn
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    void ReleaseAllocation();
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif

#ifndef INCLUDE_WAITMGR_H
#define INCLUDE_WAITMGR_H

#include "types.h"

struct WaitObj {
    virtual void vf0(void* entry);
    virtual void vf1(void* entry);
};

struct WaitEntry {
    u32 m_handle;
    u32 m_4;
    u32 m_8;
    WaitObj* m_obj;
    u32 m_10;
};

struct WaitMgr {
    virtual ~WaitMgr();
    u8 pad_4[4];
    WaitEntry* m_a;
    u32 m_aCount;
    u8 pad_10[4];
    WaitEntry* m_b;
    u32 m_bCount;
    u8 pad_1c[4];  // the derived FileReadManager has its second base at +0x20

    void Purge();
    void RemoveAt(u32 i);
};

#endif

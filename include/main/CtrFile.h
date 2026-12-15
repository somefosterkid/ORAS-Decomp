#pragma once
#include "types.h"

// Table of IO callbacks shared by CtrFile objects (only the used slots are named).
struct CtrFileOps {
    void* m_00;
    void* m_04;
    void (*close)(void* handle);                     // slot 2
    void* m_0c;
    void* m_10;
    s32 (*read)(void* handle, u32 a, u32 b, u32 c);  // slot 5
    void* m_18;
    void* m_1c;
    s32 (*getPos)(void* handle);                     // slot 8
};

struct CtrFile {
    const CtrFileOps* m_ops;   // 0x00
    u32 m_04;
    void* m_handle;            // 0x08
    u8 m_pad0c[0x20];
    void* m_buf2c;
    void* m_buf30;
    void* m_buf34;
    u8 m_pad38[0x48];
    s32 m_pos80;
    u8 m_pad84[0xc];
    u32 m_flags90;
};

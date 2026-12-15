#pragma once
#include "types.h"

// Table of IO callbacks shared by CtrFile objects (only the used slots are named).
struct CtrFileOps {
    void* (*open)();                                 // slot 0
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
    u8 m_pad0c[8];
    u32 m_14;
    u8 m_pad18[0xc];
    u32 m_24;
    u8 m_pad28[4];
    void* m_buf2c;
    void* m_buf30;
    void* m_buf34;
    u32 m_38;
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u32 m_50;
    u32 m_54;
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    u32 m_64;
    u32 m_68;
    u32 m_6c;
    u32 m_70;
    u32 m_74;
    u8 m_pad78[8];
    s32 m_pos80;
    s32 m_pos84;
    u8 m_pad88[8];
    u32 m_flags90;
};

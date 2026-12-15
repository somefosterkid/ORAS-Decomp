#pragma once
#include "types.h"

// Stream-like object used by the CTR file/IO layer (fields found so far).
struct CtrStreamOps;

struct CtrStreamNode {
    u32 m_count;     // 0x00
    u32 m_04;
    u32 m_08;
    u8 m_pad0c[0x14];
    u32 m_20;        // 0x20
    u8 m_24;   // 0xc0 mode bits, 0x20 direction
    u8 m_25;
    u8 m_flags26;    // 0x26 (bit 2: counted)
    u8 m_27;
};

struct CtrConnInfo {
    u8 m_pad00[0x20];
    u8 m_20[0x20];
    u8 m_40[0x20];
};

// global state block at 0x00687B20
struct CtrConnState {
    u8 m_pad00[0x48];
    CtrConnInfo* m_48;
    u8 m_pad4c[4];
    s32 m_50;
    u8 m_pad54[0xc];
    u32 m_60;
    u32 m_64;
    void* m_68;
    u32 m_6c;
    u8 m_pad70[0xc];
    u8 m_7c[0x10];
};

// global block at 0x00617A78
struct CtrBufferHolder {
    u32 m_00;
    void* m_buffer;
};

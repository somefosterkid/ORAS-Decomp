#ifndef DLLFIELD_FIELDLINK_H
#define DLLFIELD_FIELDLINK_H

#include "types.h"

// The descriptor DllField:0x0007011C fills (offsets and widths from its stores) and the object 0x3C78 returns.
struct FieldLinkDesc {
    u32 m_0;    // +0x00
    u32 m_4;    // +0x04
    u32 m_8;    // +0x08
    u32 m_c;    // +0x0c
    u8 m_10;    // +0x10
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;   // +0x28
    u8 m_2c;    // +0x2c
    u8 m_2d;    // +0x2d
    u32 m_30;
    u32 m_34;
};
struct FieldLinkJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void *owner);
};

#endif

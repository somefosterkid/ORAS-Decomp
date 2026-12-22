#ifndef DLLFIELD_FIELDMSG_H
#define DLLFIELD_FIELDMSG_H

#include "types.h"
#include "DllField/FieldPanel.h"

// The message-window request DllField:0x000BC3B0 builds from a rodata default (8 words) and the calls around it.
struct FieldMsgStr {
    u32 m_0;
    u32 m_4;
};
struct FieldMsgHeap;
struct FieldMsgObj;
struct FieldMsgBox;
struct FieldMsgDesc {
    FieldMsgStr m_0;         // +0x00
    void *m_8;               // +0x08
    void *m_c;               // +0x0c
    u32 m_10;
    u32 m_14;
    u8 m_18;                 // +0x18
    u8 m_19;                 // +0x19
    u8 unk_1a[6];
};

#endif

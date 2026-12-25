// The loader state 0x0048A794 advances: reads a file into a buffer, then hands the built object on. Names are ours.
#ifndef INCLUDE_MAIN_UNK_RESLOADER_0048A794_H
#define INCLUDE_MAIN_UNK_RESLOADER_0048A794_H

#include "types.h"

struct Unk_HeapHolder_0048A794 {
    u32 m_00;
    void* m_04;
};

class Unk_Receiver_0048A794 {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0c(u32 a, Unk_HeapHolder_0048A794* b, void* c, s32 d);
};

struct Unk_ResLoader_0048A794 {
    void* m_00;                          // +0x00
    u32 m_04;                            // +0x04
    Unk_HeapHolder_0048A794* m_08;       // +0x08
    void* m_0c;                          // +0x0c, file manager
    void* m_10;                          // +0x10
    Unk_Receiver_0048A794* m_14;         // +0x14
    void* m_18;                          // +0x18, read buffer
    u8 m_1c;                             // +0x1c, done
    u8 m_1d;                             // +0x1d, kind
};

#endif

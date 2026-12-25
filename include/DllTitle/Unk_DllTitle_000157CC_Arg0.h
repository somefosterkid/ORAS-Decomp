#ifndef DLLTITLE_UNK_DLLTITLE_000157CC_ARG0_H
#define DLLTITLE_UNK_DLLTITLE_000157CC_ARG0_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_Os.h"

// The file behind the read-ahead buffer: slot 9 (+0x24) answers its size, slot 11 (+0x2c) reads.
// The nine slots before them belong to a virtual base (its offset sits at -0x30 of the vtable).
class Unk_DllTitle_Stream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
};
class Unk_DllTitle_ReadFile : public virtual Unk_DllTitle_Stream {
public:
    virtual u32 GetSize();
    virtual void vf28();
    virtual u32 Read(void *buffer, u32 size);
};

class Unk_DllTitle_ReadAllocator {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void *Allocate(u32 size, s32 align);
    virtual void Free(void *block);
};

// Read-ahead ring buffer of 0x40000 bytes that a worker thread fills from a file in pieces of at most
// 0x10000 (sub_DllTitle_000157CC starts it, sub_DllTitle_00015990 is the thread). Names are guesses.
struct Unk_DllTitle_000157CC_Arg0 {
    s64 m_readPos;    // +0x00: bytes the consumer has taken
    s64 m_writePos;   // +0x08: bytes the thread has put in
    s64 m_fileSize;   // +0x10
    s64 m_18;         // +0x18
    u8 *m_buffer;     // +0x20
    u32 m_24;         // +0x24
    u32 m_28;         // +0x28
    u32 m_2c;         // +0x2c: 0x1000 from the constructor
    Unk_DllTitle_Thread m_thread;           // +0x30
    Unk_DllTitle_ReadFile *m_file;          // +0x38
    Unk_DllTitle_ReadAllocator *m_alloc;    // +0x3c
    Unk_DllTitle_CriticalSection m_lock;    // +0x40
    Unk_DllTitle_Event m_wakeEvent;         // +0x4c: the thread reads on
    Unk_DllTitle_Event m_quitEvent;         // +0x50: the thread ends
    Unk_DllTitle_WaitObject *m_waits[2];    // +0x54

    Unk_DllTitle_000157CC_Arg0()
        : m_readPos(0), m_writePos(0), m_fileSize(0), m_buffer(0), m_24(0), m_28(0), m_2c(0x1000) {
            m_file = 0;
            m_alloc = 0;
        }
    u32 GetBuffered() const { return (u32)(m_writePos - m_readPos); }
};

#endif

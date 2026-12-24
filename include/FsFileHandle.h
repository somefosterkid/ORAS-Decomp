#ifndef INCLUDE_FSFILEHANDLE_H
#define INCLUDE_FSFILEHANDLE_H

#include "types.h"
#include "Unk_SysHandleOwners.h"

// The stream interface every file handle shares: nine virtual functions, no data, so it is the
// primary virtual base (the game reads the vbase offset at vtable - 0x30). Names unknown.
struct Unk_IFsStream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

#include "proto/sub_00146078.h"
extern void sub_0012403C(u32 handle);

// the stream handle as the file handle keeps it: tagged (bit 0 = flag), given back on destruction
struct Unk_FsTaggedStream : Unk_SysFileStream {
    ~Unk_FsTaggedStream() {
        if ((m_handle & ~1u) != 0) {
            if (m_handle & 1)
                sub_00146078();
            sub_0012403C(m_handle & ~1u);
            m_handle = 0;
        }
    }
};

// The system handle at +4 and four words the constructor clears (a base without virtual functions,
// built before the vtable pointers are stored).
struct Unk_FsHandleData {
    Unk_FsTaggedStream m_handle;  // +0x04
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;

    Unk_FsHandleData() {
        m_handle.m_handle = 0;
        m_8 = 0;
        m_c = 0;
        m_10 = 0;
        m_14 = 0;
    }
};

struct Unk_FsStreamHandle : virtual Unk_IFsStream {};

// File handle used by the FS streams (+0x18 is the last result, handed to error callbacks).
struct FsFileHandle : Unk_FsHandleData, Unk_FsStreamHandle {
    s32 m_result;    // +0x18
    u8 m_isReader;   // +0x1c: opened for reading (mode word of the open)

    FsFileHandle() : m_result(0xE7E3FFFF) {}
};

#endif

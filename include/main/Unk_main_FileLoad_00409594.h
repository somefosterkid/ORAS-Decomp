// The buffered file loader of code.bin v1.4 0x00409594: it opens a file, sizes the read, gets a buffer and reads.
#ifndef MAIN_UNK_MAIN_FILELOAD_00409594_H
#define MAIN_UNK_MAIN_FILELOAD_00409594_H
#include "types.h"
#include "main/Unk_main_FileReader_0036C190.h"
#include "proto/sub_main_00132C40.h"

extern "C" s32 sub_main_00123FA8(u32 *stream, const wchar_t *path, s32 mode);
extern "C" s32 sub_main_00132CC8(u32 *stream, s64 position, s32 base);
extern "C" void sub_main_0041554C(s32 result);

// Slot 0 gives a buffer, slot 1 takes it back.
struct Unk_main_ReadAlloc_00409594 {
    virtual void *Alloc(u32 size, s32 align);
    virtual void Free(void *buffer);
};
struct Unk_main_ReadAllocOwner_00409594 {
    Unk_main_ReadAlloc_00409594 *m_0;
};

// The table of vtables the stack stream's constructor reads (words 0 and 3).
struct Unk_main_StreamVtt_00409594 {
    const void *m_0;
    const void *m_4;
    const void *m_8;
    const void *m_c;
};
extern const Unk_main_StreamVtt_00409594 data_005D4970;

// The stack stream (0x1c bytes): vtable, tagged handle (bit 0 = flag), four cleared words, virtual base.
struct Unk_main_FileStream_00409594 {
    const void *m_vptr;
    u32 m_handle;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    const void *m_base;

    Unk_main_FileStream_00409594() : m_handle(0), m_8(0), m_c(0), m_10(0), m_14(0) {
        m_vptr = data_005D4970.m_0;
        m_base = data_005D4970.m_c;
    }
    s32 Open(const wchar_t *path) {
        m_10 = 0;
        m_14 = 0;
        m_8 = 0;
        m_c = 0;
        return sub_main_00123FA8(&m_handle, path, 1);
    }
    void Close() {
        if ((m_handle & ~1u) != 0) {
            if (m_handle & 1) {
                sub_main_00146078();
            }
            sub_main_0012403C(m_handle & ~1u);
            m_handle = 0;
        }
    }
    ~Unk_main_FileStream_00409594() { Close(); }
};

struct Unk_main_FileLoad_00409594 {
    u32 m_0;
    Unk_main_ReadAllocOwner_00409594 *m_4;
    void *m_8;    // the caller's own buffer, if any
    u32 m_c;      // its capacity
    u8 m_10;      // nonzero: a larger file is cut to the capacity
    void *m_14;   // the buffer in use
    u32 m_18;     // bytes wanted
    s64 m_20;     // file size
    u8 m_28;      // status
    s32 m_2c;     // last result

    void Release() {
        if (m_14 != 0 && m_8 == 0) {
            m_4->m_0->Free(m_14);
        }
        m_14 = 0;
    }
    };
#endif

// The buffered file loader of code.bin v1.4 0x00409594: it opens a file, sizes the read, gets a buffer and reads.
#ifndef MAIN_UNK_MAIN_FILELOAD_00409594_H
#define MAIN_UNK_MAIN_FILELOAD_00409594_H
#include "types.h"
#include "main/Unk_main_FileStream_0041457C.h"
#include "proto/sub_main_00132C40.h"

extern "C" s32 sub_main_0013E878(u32 *stream, s64 *size);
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

struct Unk_main_FileLoad_00409594 {
    u32 m_0;
    Unk_main_ReadAllocOwner_00409594 *m_4;
    void *m_8;    // the caller's own buffer, if any
    u32 m_c;      // its capacity
    u8 m_10;      // nonzero: a larger file is cut to the capacity
    void *m_14;   // the buffer in use
    u32 m_18;     // bytes wanted
    s64 m_20;     // file size
    u8 m_28;      // status: 0 done, 5 error, 7 larger than the buffer, 8 not found
    s32 m_2c;     // last result

    bool IsOk() const { return m_28 == 0; }
    void FreeBuffer() {
        if (m_14 != 0 && m_8 == 0) {
            m_4->m_0->Free(m_14);
        }
    }
    void Release() {
        FreeBuffer();
        m_14 = 0;
        m_18 = 0;
    }
};
#endif

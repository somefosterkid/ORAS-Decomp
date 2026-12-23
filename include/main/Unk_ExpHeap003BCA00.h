#ifndef UNK_EXPHEAP003BCA00_H
#define UNK_EXPHEAP003BCA00_H
#include "types.h"
#include "main/Unk_DLink.h"

struct Unk_ExpHeap003BCA00;

struct Unk_CritSec003BCA00 {
    u8 m_0[0x1c];
};

extern "C" void sub_main_003B81F4(Unk_CritSec003BCA00 *cs);
extern "C" void sub_main_003B82E0(Unk_CritSec003BCA00 *cs);

struct Unk_CondLock003BCA00 {
    Unk_CritSec003BCA00 *m_cs;
    __forceinline Unk_CondLock003BCA00(Unk_CritSec003BCA00 *cs, bool enable) : m_cs(0) {
        if (enable) {
            m_cs = cs;
            sub_main_003B81F4(m_cs);
        }
    }
    __forceinline ~Unk_CondLock003BCA00() {
        if (m_cs != 0) {
            sub_main_003B82E0(m_cs);
        }
    }
};

struct Unk_MemBlock003BCA00 {
    Unk_DLink m_link;
    u32 m_size;
    u32 m_offset;
    __forceinline Unk_MemBlock003BCA00() {
        m_link.m_next = 0;
        m_link.m_prev = 0;
        m_size = 0;
        m_offset = 0;
    }
};

struct Unk_OffsetList003BCA00 {
    Unk_DLink m_head;
    s32 m_count;
    s32 m_offset;
};

struct Unk_AllocFailedArg003BCA00 {
    Unk_ExpHeap003BCA00 *heap;
    u32 requestSize;
    s32 requestAlignment;
    u32 allocSize;
    s32 allocAlignment;
};

struct Unk_AllocFailedCallback003BCA00 {
    virtual void invoke(const Unk_AllocFailedArg003BCA00 *arg);
};

struct Unk_HeapMgr003BCA00 {
    u32 m_0;
    Unk_AllocFailedCallback003BCA00 *m_4;
};

struct Unk_ExpHeap003BCA00 {
    u8 m_0[0x1c];
    u32 m_1c;
    u8 m_20[0x2c];
    s8 m_4c;
    u8 m_4d[3];
    Unk_CritSec003BCA00 m_50;
    u32 m_6c;
    u8 m_70;
    u8 m_71[3];
    Unk_OffsetList003BCA00 m_74;
    Unk_OffsetList003BCA00 m_84;
};
#endif

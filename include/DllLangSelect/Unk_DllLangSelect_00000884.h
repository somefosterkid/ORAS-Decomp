#ifndef INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_00000884_H
#define INCLUDE_DLLLANGSELECT_UNK_DLLLANGSELECT_00000884_H
#include "types.h"
#include "HeapNew.h"
struct Unk_DllLangSelect_00000884_Heap;
extern "C" void *sub_DllLangSelect_000001D8(u32 size, Unk_DllLangSelect_00000884_Heap *heap);
extern "C" void *sub_DllLangSelect_00000200(void *src, s32 id);
extern "C" void *sub_DllLangSelect_00000208(void *src, s32 id);
extern "C" void *sub_DllLangSelect_00000210(void *src, s32 id);
extern "C" void *sub_DllLangSelect_00000218(void *src, s32 id);
// the message set of the language select screen (0x14 bytes, built by 0x00000884)
struct Unk_DllLangSelect_00000884_Msg {
    void *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    static void *operator new(size_t size, Unk_DllLangSelect_00000884_Heap *heap) throw()
    {
        return sub_DllLangSelect_000001D8(size, heap);
    }
    Unk_DllLangSelect_00000884_Msg(void *src)
    {
        m_0 = src;
        m_c = sub_DllLangSelect_00000200(src, 0);
        m_4 = sub_DllLangSelect_00000208(m_0, 1);
        m_8 = sub_DllLangSelect_00000210(m_0, 0);
        m_10 = sub_DllLangSelect_00000218(m_0, 0);
    }
};
#endif

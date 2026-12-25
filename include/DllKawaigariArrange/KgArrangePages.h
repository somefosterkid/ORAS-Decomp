// DllKawaigariArrange: pages of the item kinds that are owned (offsets as the game touches them)
#ifndef INCLUDE_DLLKAWAIGARIARRANGE_KGARRANGEPAGES_H
#define INCLUDE_DLLKAWAIGARIARRANGE_KGARRANGEPAGES_H

#include "types.h"

// first page of each kind group
struct KgArrangePageStart {
    u8 m_Page[4];
};

struct KgArrangePages {
    enum { PAGE_NUM = 14, PAGE_SIZE = 15 };

    u8 pad_0[0x8];
    void *m_8;
    u8 pad_c[0x36];
    s16 m_UsedPageNum;                  // +0x42
    u8 m_Item[PAGE_NUM][PAGE_SIZE];     // +0x44
    u8 m_Count[PAGE_NUM];               // +0x116
};

#endif

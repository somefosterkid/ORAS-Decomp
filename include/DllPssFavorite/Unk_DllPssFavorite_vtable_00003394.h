// g6t2627: started from tools/g6/typeinfer.py, typed by hand from the destructor (0x00001DC4); do not regenerate
#ifndef INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_00003394_H
#define INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_00003394_H

#include "types.h"
#include "DllPssFavorite/Unk_DllPssFavorite_List.h"

extern "C" void sub_DllPssFavorite_000003E8(Unk_DllPssFavorite_List *list, Unk_DllPssFavorite_Node *first,
                                            Unk_DllPssFavorite_Node **link);  // code.bin 0x00134924
extern "C" void *sub_DllPssFavorite_000003F0(void *p);                        // code.bin 0x00366324

// one of the 100 panes (0x38 bytes); its destructor is empty (0x000015E0)
class Unk_sub_DllPssFavorite_000015E0 {
public:
    ~Unk_sub_DllPssFavorite_000015E0();
    u8 unk_0[0x38];
};

// deleted through slot 3
class Unk_DllPssFavorite_Part {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Destroy();
};

static inline void Unk_DllPssFavorite_ClearList(Unk_DllPssFavorite_List *list) {
    Unk_DllPssFavorite_Node **link = &list->m_end.m_next;
    sub_DllPssFavorite_000003E8(list, *link, link);
}

// module DllPssFavorite; vtable of 2 slots
// RTTI: ...::FavoritePaneManager
class Unk_DllPssFavorite_vtable_00003394 {
public:
    virtual ~Unk_DllPssFavorite_vtable_00003394();  // slots 0,1
    u8 unk_4[0x10];
    void *m_14;  // +0x14
    u8 unk_18[0x10];
    Unk_sub_DllPssFavorite_000015E0 m_28[100];
    u8 unk_1608[8];
    Unk_DllPssFavorite_Part *m_1610[8];
    u8 unk_1630[0x10];
    Unk_DllPssFavorite_List m_1640;
};
#endif

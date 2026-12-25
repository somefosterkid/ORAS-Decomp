// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE3BC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE3BC_H

#include "types.h"


struct Unk_main_Heap;

// RTTI: gfl::str::StrBuf, vtable of 2 slots: a string of 16-bit characters in memory of a heap (0x10 bytes)
class Unk_main_vtable_005DE3BC {
public:
    Unk_main_vtable_005DE3BC(u32 capacity, Unk_main_Heap *heap);              // code.bin 0x0012B740: an empty string
    Unk_main_vtable_005DE3BC(const wchar_t *text, Unk_main_Heap *heap);       // code.bin 0x003A5F30: a copy of text
    Unk_main_vtable_005DE3BC(const Unk_main_vtable_005DE3BC &other, Unk_main_Heap *heap);     // code.bin 0x003A5FBC
    virtual ~Unk_main_vtable_005DE3BC();  // slots 0,1
    const u16 *GetPtr() const;  // src/main/removed/StrBufGetPtr.cpp
    void *m_4;  // +0x4: the characters
    void *Get4() const;  // removed getter of m_4
    u16 m_8;  // +0x8: capacity, the final 0 included
    u16 m_a;  // +0xa: length
    u8 m_c;  // +0xc: 1 when the memory was there
};

#endif

// g6t1006: hand-typed base of the string-sort tables (ItemStringSort, WazaStringSort, TokuseiStringSort,
// MonsNameStringSort; RTTI base at +0x0, vtable code.bin:005E10F8). Its constructor is inline: the derived
// constructors store their own vptr after these fields (0x00482504).
#ifndef INCLUDE_UNK_MAIN_STRINGSORTBINARY_H
#define INCLUDE_UNK_MAIN_STRINGSORTBINARY_H

#include "types.h"

// RTTI: xy_system::StringSortBinary
class Unk_main_StringSortBinary {
public:
    Unk_main_StringSortBinary() : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0) {}
    virtual ~Unk_main_StringSortBinary();
    void * m_4;  // +0x4
    u32 m_8;  // +0x8
    void * m_c;  // +0xc
    u32 m_10;  // +0x10
    void * m_14;  // +0x14
};

#endif

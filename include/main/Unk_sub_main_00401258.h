#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00401258_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00401258_H
#include "types.h"

extern "C" void sub_00126174(...);

// stack reference to one table, passed by address to the table readers
struct Unk_main_TableRef_00401258 {
    Unk_main_TableRef_00401258(u8 *p) : m_0(p) {}
    u8 *m_0;
};

// same reference with its (linker-removed) destructor
struct Unk_main_ScopedTableRef_00401258 {
    Unk_main_ScopedTableRef_00401258(u8 *p) : m_0(p) {}
    ~Unk_main_ScopedTableRef_00401258() { sub_00126174(this); }
    u8 *m_0;
};

struct Unk_main_Obj_00401258 {
    bool m_0;
    u8 m_pad1[0x94C0 - 1];
    u8 *m_94C0[2];
};
#endif

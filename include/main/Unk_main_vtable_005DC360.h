#ifndef MAIN_UNK_MAIN_VTABLE_005DC360_H
#define MAIN_UNK_MAIN_VTABLE_005DC360_H

#include "types.h"
#include "proto/sub_002FFAAC.h"

// Guessed layout: only the vtable offsets and the size are the game's. The bases whose destructors have a body
// (empty after inlining) are the ones whose vtables the deleting destructor stores.
struct Unk_main_vtable_005DC360_Base {
    virtual ~Unk_main_vtable_005DC360_Base() {}
    u8 m_04[0x3C];
};

struct Unk_main_vtable_005DC49C {
    virtual ~Unk_main_vtable_005DC49C() { Finalize(); }
    void Finalize() {}
    u8 m_04[0x48];
};

struct Unk_main_vtable_005DC484 {
    virtual ~Unk_main_vtable_005DC484() { Finalize(); }
    void Finalize() {}
    u8 m_04[0x88];
};

struct Unk_main_vtable_005DC360 : Unk_main_vtable_005DC360_Base, Unk_main_vtable_005DC49C, Unk_main_vtable_005DC484 {
    virtual ~Unk_main_vtable_005DC360();
    void Finalize() {}
    static void operator delete(void* p) { sub_002FFAAC(p); }
};

#endif

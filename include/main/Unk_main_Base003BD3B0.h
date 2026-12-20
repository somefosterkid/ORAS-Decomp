#ifndef MAIN_UNK_MAIN_BASE003BD3B0_H
#define MAIN_UNK_MAIN_BASE003BD3B0_H

#include "types.h"

// pead::IDisposer (the RTTI name of the pead::Heap vtable's destructor slots): its destructor (code.bin v1.4
// 0x003BD3B0, symbols.d) stores its vptr and unregisters from the heap at +4. Names guessed (g6t958).
class Unk_main_Base003BD3B0 {
public:
    virtual ~Unk_main_Base003BD3B0();
    void *m_4;  // +0x4: the heap it is registered with
};

// a disposer held by value (vtable 005DE9BC): its destructor (v1.4 0x003B8330) only stores its vptr and runs the base's
class Unk_main_Disposer005DE9BC : public Unk_main_Base003BD3B0 {
public:
    virtual ~Unk_main_Disposer005DE9BC();
};

#endif

#ifndef INCLUDE_UNK_DLLTRADEDEMO_VTABLE_000020EC_H
#define INCLUDE_UNK_DLLTRADEDEMO_VTABLE_000020EC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"

// the demo's work object at +0x24 (deleted with the proc): an app::util::Heap at +0x1C
struct Unk_DllTradeDemo_Work {
    u8 unk_0[0x1c];
    Unk_main_vtable_005DD490 m_heap1C;
};

// Unk_DllTradeDemo_vtable_000020EC (module DllTradeDemo, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllTradeDemo_vtable_000020EC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllTradeDemo_vtable_000020EC();  // constructor, DllTradeDemo:000018F8
    virtual ~Unk_DllTradeDemo_vtable_000020EC();  // slots 0,1 (D1,D0), DllTradeDemo:000019F0
    virtual void vf2(u32 a1);  // slot 2, DllTradeDemo:000018C8; parameters: lower bound from its code
    virtual void vf3();  // slot 3, DllTradeDemo:00001874
    virtual void vf4();  // slot 4, DllTradeDemo:000018AC
    virtual void vf5();  // slot 5, DllTradeDemo:000018A4
    virtual void vf6();  // slot 6, DllTradeDemo:00001AE4
    virtual void vf7();  // slot 7, DllTradeDemo:001E7BF0
    virtual void vf8();  // slot 8, DllTradeDemo:001E7BE0
    u32 m_20;  // +0x20, 2 fn
    void *m_24;  // +0x24, 5 fn (an Unk_DllTradeDemo_Work: the destructor deletes it as one)
};

// 32-bit build: the object is at least 0x28 bytes (highest member seen).
#endif

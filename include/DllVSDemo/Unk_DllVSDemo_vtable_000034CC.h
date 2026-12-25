// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLVSDEMO_VTABLE_000034CC_H
#define INCLUDE_UNK_DLLVSDEMO_VTABLE_000034CC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

class Unk_DllVSDemo_vtable_000033E0;
struct Unk_main_Heap;

struct Unk_DllVSDemo_000028B4_GameData {
    u8 unk_0[0x1c];
    void *m_1c;
};

// the process manager vf2 is run with: only the game data pointer is known
struct Unk_DllVSDemo_000028B4_Manager {
    u8 unk_0[0x14];
    Unk_DllVSDemo_000028B4_GameData *m_14;
};

// module DllVSDemo; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::vs_demo::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllVSDemo_vtable_000034CC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllVSDemo_vtable_000034CC(u32 a1);  // ctor DllVSDemo:00002974 (a1 -> m_28, passed in r1)
    virtual ~Unk_DllVSDemo_vtable_000034CC();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    Unk_main_Heap *m_20;  // +0x20, 2 fn
    Unk_DllVSDemo_vtable_000033E0 *m_24;  // +0x24, 4 fn, slots called 0x8
    u32 m_28;  // +0x28, 1 fn (the constructor stores its r1 argument: not a float)
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif

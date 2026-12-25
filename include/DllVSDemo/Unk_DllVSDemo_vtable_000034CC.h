// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLVSDEMO_VTABLE_000034CC_H
#define INCLUDE_UNK_DLLVSDEMO_VTABLE_000034CC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033E0.h"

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
// what slot 2 is given: the game manager hangs off +0x14
struct Unk_DllVSDemo_vtable_000034CC_Owner {
    u8 unk_0[0x1c];
    void *m_1c;  // +0x1c
};

struct Unk_DllVSDemo_vtable_000034CC_Arg {
    u8 unk_0[0x14];
    Unk_DllVSDemo_vtable_000034CC_Owner *m_14;  // +0x14, also given to sub_0010E060
};

class Unk_DllVSDemo_vtable_000034CC : public Unk_main_vtable_005D4794 {
public:
    Unk_DllVSDemo_vtable_000034CC(Unk_DllVSDemo_vtable_00003484::Config *a1);  // ctor DllVSDemo:00002974 (a1 -> m_28, passed in r1)
    virtual ~Unk_DllVSDemo_vtable_000034CC();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    Unk_main_Heap *m_20;  // +0x20, the heap of the system
    Unk_DllVSDemo_vtable_000033E0 *m_24;  // +0x24, the main system
    Unk_DllVSDemo_vtable_00003484::Config *m_28;  // +0x28, the constructor gets it in r1 (a word: armcc moves it through s16 in slot 2)
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif

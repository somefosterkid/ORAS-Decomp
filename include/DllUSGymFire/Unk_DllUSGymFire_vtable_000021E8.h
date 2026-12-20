// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSGYMFIRE_VTABLE_000021E8_H
#define INCLUDE_UNK_DLLUSGYMFIRE_VTABLE_000021E8_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module DllUSGymFire; vtable of 6 slots
// base object Unk_main_vtable_005D47C0 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: field::EventGymFireMove
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllUSGymFire_vtable_000021E8 : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllUSGymFire_vtable_000021E8(void* heap);  // ctor DllUSGymFire:00001040
    virtual ~Unk_DllUSGymFire_vtable_000021E8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    u32 m_18;  // +0x18, set by the constructor
    u32 m_1c;  // +0x1c, set by the constructor
    u32 m_20;  // +0x20, classgrow: game access sites
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x4];
    u32 m_2c;  // +0x2c, set by the constructor
    u8 m_30;  // +0x30, set by the constructor
    u8 unk_31[0x3];
};

// allocated with size 0x34 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllUSGymFire_vtable_000021E8_size_check[(sizeof(Unk_DllUSGymFire_vtable_000021E8) == 0x34) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif

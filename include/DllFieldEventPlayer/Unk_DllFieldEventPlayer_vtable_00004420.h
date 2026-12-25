// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_00004420_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_VTABLE_00004420_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllFieldEventPlayer_vtable_000042C0_Poly;
struct Unk_DllFieldEventPlayer_vtable_00004420_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// module DllFieldEventPlayer; vtable of 6 slots
// base object Unk_main_vtable_005D47C0 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: (long name, see classgraph.json)
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllFieldEventPlayer_vtable_00004420 : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllFieldEventPlayer_vtable_00004420(void* heap);  // ctor DllFieldEventPlayer:000036C0
    virtual ~Unk_DllFieldEventPlayer_vtable_00004420();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5();  // slot 5
    u32 m_18;  // +0x18, 1 fn
    u8 m_1c;  // +0x1c, 1 fn (the constructor sets 9)
    u8 unk_1D[0x3];
    Unk_DllFieldEventPlayer_vtable_000042C0_Poly *m_20;  // +0x20, the player (its class is DllFieldEventPlayer:000042C0), slots called 0xc
};

// allocated with size 0x24 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllFieldEventPlayer_vtable_00004420_size_check[(sizeof(Unk_DllFieldEventPlayer_vtable_00004420) == 0x24) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif

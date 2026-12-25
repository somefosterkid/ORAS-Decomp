// typeinfer: was generated; edited by hand since, no longer regenerated (g6t774: RTTI bases, Interface74 overrides)
#ifndef INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_0000331C_H
#define INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_0000331C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllField/Unk_DllField_vtable_00106E1C.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssFavorite_vtable_0000331C_Poly {
    virtual ~Unk_DllPssFavorite_vtable_0000331C_Poly();  // slots 0,1: the owner deletes it (g6t1214)
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3();
    u8 unk_4[0x18];
    u16 m_1c;  // +0x1c, the list's scroll position (000007A4)
    s16 m_1e;  // +0x1e, scroll speed
    u8 unk_20[0x4];
    u8 m_24;  // +0x24, coasting

    void SetSpeed(s16 speed) { m_1e = speed; }
    void Stop() { SetSpeed(0); m_24 = 0; }
    void Scroll(s16 speed) { m_1e = speed; m_24 = 0; m_1c += speed; }
};

// what the object at +0x80 is: only the slots Command calls are known
struct Unk_DllPssFavorite_Listener80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 *info);
};

// module DllPssFavorite; vtable of 15 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllPssFavorite:00003360, 7 slots)
// g6t774: rebased on the RTTI bases like the sibling GraphicWork classes (Unk_DllPssConfig_vtable_0000236C):
// the fields below +0x74 are UIView's (m_10 = m_owned), the vptr at +0x74 is UIInputListener's.
class Unk_DllPssFavorite_vtable_0000331C : public Unk_main_vtable_005DCCE8, public Unk_DllField_Interface74 {
public:
    Unk_DllPssFavorite_vtable_0000331C(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllPssFavorite:00001184
    virtual ~Unk_DllPssFavorite_vtable_0000331C();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual bool Command(s32 id);  // slot 12: the override of Unk_DllField_Interface74::Command (DllPssFavorite:0x00000CC8)
    virtual bool Poll(void* src);  // slot 13: the override of Unk_DllField_Interface74::Poll (DllPssFavorite:0x00000708)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    Unk_DllPssFavorite_vtable_0000331C_Poly *m_78;  // +0x78, 6 fn, slots called 0x4
    u8 m_7c;  // +0x7c, 1 fn
    u8 m_7d;  // +0x7d, 2 fn
    u8 unk_7E[0x2];
    Unk_DllPssFavorite_Listener80 *m_80;  // +0x80, slots called 0x0,0x4,0x8
    u32 m_84;  // +0x84, classgrow: game access sites
    u32 m_88;  // +0x88, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif

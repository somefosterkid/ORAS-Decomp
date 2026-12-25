// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000078DC_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000078DC_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllPoke3Select/Unk_DllPoke3Select_ViewListener.h"

struct Unk_sub_004C893C_Arg0;
class Unk_DllPoke3SelectVtable_000079FC;
class Unk_DllPoke3SelectVtable_00007988;

// loaded in two steps (DllPoke3Select:00000960)
struct Unk_Poke3Select_Loader {
    u8 unk_0[4];
    Unk_sub_004C893C_Arg0 *m_4;  // +0x4
    u8 unk_8[0x14];
    s32 m_1c;  // +0x1c: the loading step
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_000078DC_Poly {
    virtual ~Unk_DllPoke3SelectVtable_000078DC_Poly();  // slots 0,1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 unk_4[0x78];
    Unk_DllPoke3SelectVtable_000079FC *m_7c;    // +0x7c: the upper view
    Unk_DllPoke3SelectVtable_00007988 *m_80;    // +0x80: the lower view
    Unk_Poke3Select_Loader *m_84;               // +0x84
};

// module DllPoke3Select; vtable of 10 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::poke3select::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base ...::ViewListener at +0x20
class Unk_DllPoke3SelectVtable_000078DC : public Unk_main_vtable_005D4794, public Unk_DllPoke3Select_ViewListener {
public:
    Unk_DllPoke3SelectVtable_000078DC(void *param);  // ctor DllPoke3Select:00000B90
    virtual ~Unk_DllPoke3SelectVtable_000078DC();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual u32 vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    virtual void vf0(u32 value);  // slot 9: overrides ViewListener's vf0
    Unk_main_vtable_005DD490 m_24;  // +0x24, an app::util::Heap (was m_28 = its field_4): its destructor is called by ours
    Unk_DllPoke3SelectVtable_000078DC_Poly *m_3c;  // +0x3c, 4 fn, slots called 0x18
    Unk_DllPoke3SelectVtable_000078DC_Poly *m_40;  // +0x40, 3 fn, slots called 0x4
    void * m_44;  // +0x44, 1 fn
    u8 m_48;  // +0x48, 2 fn
    u8 unk_49[0x3];
    u32 m_4c;  // +0x4c, 1 fn
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif

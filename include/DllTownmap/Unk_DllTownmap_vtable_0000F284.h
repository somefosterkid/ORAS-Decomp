// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F284_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F284_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F12C.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F194.h"
#include "DllTownmap/TownmapListeners.h"

struct Unk_InputDeviceSet;
class Unk_DllField_vtable_00107604;
struct Unk_DllTownmap_vtable_0000F1A4;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F284_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllTownmap; vtable of 12 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::MessageView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C)
// secondary vptr at +0x74 (vtable DllTownmap:0000F2BC, 7 slots)
class Unk_DllTownmap_vtable_0000F284 : public Unk_main_vtable_005DCCE8, public Unk_DllTownmap_vtable_0000F12C {
public:
    Unk_DllTownmap_vtable_0000F284(Unk_DllTownmap_Context* a1, u32 a2, void* res);  // inlined in DllTownmap:00003510
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllTownmap_vtable_0000F284();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    inline void SetListener(Unk_DllTownmap_vtable_0000F1A4* view);
    __forceinline void SetSelected(bool on) { m_7c = on ? 1 : 0; }
    Unk_DllTownmap_Context *m_78;
    u8 m_7c;  // +0x7c, 2 fn
    u8 unk_7D[0x3];
    Unk_DllTownmap_Listener80 *m_80;
    Unk_InputDeviceSet *m_84;
    void * m_88;  // +0x88, 1 fn
    u16 m_8c;  // +0x8c, 1 fn
    u16 m_8e;  // +0x8e, classgrow: game access sites
    u32 m_90;  // +0x90, classgrow: game access sites
    void *m_94;
    u32 m_98;
    u8 m_9c;
    u8 m_9d;
    u8 unk_9E[0x2];
};

// 0xa0 bytes (the allocation in DllTownmap:00003510)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllTownmap_vtable_0000F284_size_check[(sizeof(Unk_DllTownmap_vtable_0000F284) == 0xa0) ? 1 : -1];
#endif
#endif

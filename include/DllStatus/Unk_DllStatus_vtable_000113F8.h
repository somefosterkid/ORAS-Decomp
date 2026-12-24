// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_000113F8_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_000113F8_H

#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_vtable_005DCC80.h"
struct Unk_DllStatus_vtable_000113F8_88;

// app::...::UITouchBarListener, the secondary base at +0x84 (3 slots)
struct Unk_DllStatus_vtable_000113F8_Listener {
    Unk_DllStatus_vtable_000113F8_Listener() {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_DllStatus_vtable_000113F8_88 *m_88;  // +0x88
};

// module DllStatus; vtable of 16 slots
// RTTI: app::status::Touchbar
//   base app::ui::UITouchBarView at +0x0 (Unk_main_vtable_005DCC80)
//   base ...::UITouchBarListener at +0x84
// secondary vptr at +0x74 (vtable DllStatus:00011440, 7 slots)
// secondary vptr at +0x84 (vtable DllStatus:00011464, 3 slots)
class Unk_DllStatus_vtable_000113F8 : public Unk_main_vtable_005DCC80, public Unk_DllStatus_vtable_000113F8_Listener {
public:
    Unk_DllStatus_vtable_000113F8(const void *statics, void *res0, void *res2, void *pane, void *res3, void *res8);
    virtual ~Unk_DllStatus_vtable_000113F8();
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    s32 IsBusy() { return vf7(); }
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif

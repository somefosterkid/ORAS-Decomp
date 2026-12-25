// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCF5C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCF5C_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCE84.h"

// module code.bin; vtable of 8 slots
// RTTI: app::pss::pss_profile::PssProfileTotalCountCategory (code.bin 0x003425FC makes it)
//   base PssProfileCategory at +0x0 (Unk_main_vtable_005DCE84)
class Unk_main_vtable_005DCF5C : public Unk_main_vtable_005DCE84 {
public:
    Unk_main_vtable_005DCF5C(const Unk_main_ProfileLinePos &pos, u32 height, s32 label, u32 count, u32 message, Unk_main_Heap *heap)
        : Unk_main_vtable_005DCE84(pos, height, label), m_20(count), m_24(message), m_28(heap) {}
    virtual ~Unk_main_vtable_005DCF5C();  // slots 0,1
    virtual void vf4(Unk_main_vtable_005DCDF8 *view, u32 layout, const Unk_main_ProfileTab *tab);  // slot 4
    virtual void vf7();  // slot 7

    u32 m_20;  // +0x20: the number shown
    u32 m_24;  // +0x24: the message it is put into
    Unk_main_Heap *m_28;  // +0x28
};
// 32-bit layout: 0x2c bytes (allocation in 0x003425FC)
#endif

// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since
#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007A64_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007A64_H

#include "types.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "iface/Unk_iface_app_ui_UITouchBarListener.h"

// module DllWazaOboe; vtable of 15 slots
// RTTI: app::wazaoboe::Touchbar
//   base app::ui::UITouchBarView at +0x0 (Unk_main_vtable_005DCC80)
//   base ...::UITouchBarListener at +0x84
// secondary vptr at +0x74 (vtable DllWazaOboe:00007AA8, 7 slots)
// secondary vptr at +0x84 (vtable DllWazaOboe:00007ACC, 3 slots)
class Unk_DllWazaOboe_vtable_00007A64 : public Unk_main_vtable_005DCC80, public Unk_iface_app_ui_UITouchBarListener {
public:
    // the touch bar's layout, its table and the two resources of its view
    Unk_DllWazaOboe_vtable_00007A64(void *layout, void *res, void *a3, void *a4, void *a5, void *a6, bool battle);  // ctor DllWazaOboe:00003A98
    virtual ~Unk_DllWazaOboe_vtable_00007A64();  // slots 5,6
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif

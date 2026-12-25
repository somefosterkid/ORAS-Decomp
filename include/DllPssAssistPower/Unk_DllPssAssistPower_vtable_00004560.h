// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPSSASSISTPOWER_VTABLE_00004560_H
#define INCLUDE_UNK_DLLPSSASSISTPOWER_VTABLE_00004560_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "iface/Unk_iface_xy_system_event_SystemEventListener.h"

// the system event manager (code.bin:0012BADC) and the removal of a listener from it (code.bin:0048AE58)
extern "C" void *sub_0012BADC();
extern "C" void sub_0048AE58(void *manager, Unk_iface_xy_system_event_SystemEventListener *listener);


// module DllPssAssistPower; vtable of 7 slots
// RTTI: ...::MainSystem
//   base (long name, see classgraph.json) at +0x0
//   base ...::SystemEventListener at +0x4
// secondary vptr at +0x4 (vtable DllPssAssistPower:00004584, 8 slots)
struct AssistPowerPanel;

// what the process passes in: the mode byte the menu sets to 2 when it opens
struct Unk_DllPssAssistPower_vtable_00004560_Info {
    u8 m_0;
    u8 unk_1[0x3];
    void *m_4;
    u8 unk_8[0x8];
    u8 m_10;  // +0x10
};

// the unnamed primary base: its vptr only; slots 0-3 and the destructor (slots 4,5)
class Unk_DllPssAssistPower_vtable_00004560_Base {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual ~Unk_DllPssAssistPower_vtable_00004560_Base() {}  // slots 4,5
};

class Unk_DllPssAssistPower_vtable_00004560 : public Unk_DllPssAssistPower_vtable_00004560_Base,
                                              public Unk_iface_xy_system_event_SystemEventListener {
public:
    Unk_DllPssAssistPower_vtable_00004560(Unk_DllPssAssistPower_vtable_00004560_Info *info, void *data);  // inline in DllPssAssistPower:00000C40
    virtual ~Unk_DllPssAssistPower_vtable_00004560();
    virtual void vf6();  // slot 6
    void *m_8;  // +0x8, what sub_0010E080 returns
    AssistPowerPanel *m_c;  // +0xc, 4 fn
    Unk_main_vtable_005DD490 m_10;  // +0x10, app::util::Heap, 0x18 bytes
    Unk_DllPssAssistPower_vtable_00004560_Info *m_28;  // +0x28, 4 fn
    u8 unk_2C[0x1];
    u8 m_2d;  // +0x2d, 3 fn
    void *m_30;  // +0x30
    u8 m_34;  // +0x34, 2 fn
    u32 m_38;  // +0x38, the time the menu was opened
};

// 32-bit layout: at least 0x35 bytes (highest member seen); allocation sites disagree or are absent
#endif

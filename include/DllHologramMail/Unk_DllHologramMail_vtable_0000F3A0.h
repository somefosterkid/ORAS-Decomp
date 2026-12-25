// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F3A0_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F3A0_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005E118C.h"   // xy_system::H3dShaderModel
#include "main/ModelSlots_003639B4.h"   // ModelSlotContext, Unk_sub_00381D8C
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F3D4.h"

class Unk_DllHologramMail_vtable_0000EF60;

// module DllHologramMail; vtable of 2 slots: one person of the PersonManager (vtable 0000EF60)
class Unk_DllHologramMail_vtable_0000F3A0 {
public:
    // inlined into 0x0000433C
    Unk_DllHologramMail_vtable_0000F3A0(ModelSlotContext *context, u8 kind, Unk_DllHologramMail_vtable_0000EF60 *manager,
                                        u32 index)
        : m_4(context), m_8(kind), m_c(manager), m_20(0), m_28(0), m_35(0), m_3c(index) {
        m_24 = new (context->m_8) Unk_DllHologramMail_vtable_0000F3D4;
        m_14 = new (context->m_8) Unk_main_vtable_005E118C;
        m_18 = new (context->m_8) Unk_sub_00381D8C;
        m_1c = new (context->m_8) Unk_sub_00381D8C;
    }
    virtual ~Unk_DllHologramMail_vtable_0000F3A0();  // slots 0 and 1
    ModelSlotContext *m_4;  // +0x4
    u8 m_8;  // +0x8: kind (the entry's first byte)
    Unk_DllHologramMail_vtable_0000EF60 *m_c;  // +0xc
    void *m_10;  // +0x10: what code.bin 0x00453970 returned
    Unk_main_vtable_005E118C *m_14;  // +0x14
    Unk_sub_00381D8C *m_18;  // +0x18
    Unk_sub_00381D8C *m_1c;  // +0x1c
    u8 m_20;  // +0x20
    Unk_DllHologramMail_vtable_0000F3D4 *m_24;  // +0x24
    u8 m_28;  // +0x28
    u8 unk_29[0xc];
    u8 m_35;  // +0x35
    u8 unk_36[0x6];
    u32 m_3c;  // +0x3c: index in the manager
};
// 32-bit layout: 0x40 bytes (allocation in 0x0000433C)
#endif

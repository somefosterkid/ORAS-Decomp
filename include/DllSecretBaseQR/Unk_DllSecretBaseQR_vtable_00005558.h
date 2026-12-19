// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSECRETBASEQR_VTABLE_00005558_H
#define INCLUDE_UNK_DLLSECRETBASEQR_VTABLE_00005558_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_print_MsgCallback.h"
#include "iface/Unk_iface_xy_system_event_SystemEventListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSecretBaseQR_vtable_00005558_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
};

// module DllSecretBaseQR; vtable of 14 slots
// RTTI: ...::SecretBaseQRView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base print::MsgCallback at +0x74
//   base ...::SystemEventListener at +0x78
// secondary vptr at +0x74 (vtable DllSecretBaseQR:00005598, 1 slots)
// secondary vptr at +0x78 (vtable DllSecretBaseQR:000055A4, 8 slots)
class Unk_DllSecretBaseQR_vtable_00005558 : public Unk_main_vtable_005DCCE8, public Unk_iface_print_MsgCallback, public Unk_iface_xy_system_event_SystemEventListener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllSecretBaseQR_vtable_00005558();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    u8 unk_7C[0x4];
    u8 m_80;  // +0x80, 1 fn
    u8 unk_81[0x7];
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_88;  // +0x88, 2 fn, slots called 0x4
    u32 m_8c;  // +0x8c, 2 fn
    u8 unk_90[0x4];
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_94;  // +0x94, 1 fn, slots called 0x4
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_98;  // +0x98, 2 fn, slots called 0x4
    u8 unk_9C[0x19];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x13e];
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_1f4;  // +0x1f4, 2 fn, slots called 0x18,0x24
    u8 unk_1F8[0x4];
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_1fc;  // +0x1fc, 1 fn, slots called 0x4
    u8 unk_200[0x4];
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_204;  // +0x204, 1 fn, slots called 0x4
    u32 m_208;  // +0x208, 2 fn
    void * m_20c;  // +0x20c, 2 fn
    u32 m_210;  // +0x210, 1 fn
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_214;  // +0x214, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x218 bytes (highest member seen); allocation sites disagree or are absent
#endif

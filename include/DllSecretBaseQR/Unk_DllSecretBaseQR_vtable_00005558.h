// typeinfer: was generated; edited by hand since (g6t2511), no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSECRETBASEQR_VTABLE_00005558_H
#define INCLUDE_UNK_DLLSECRETBASEQR_VTABLE_00005558_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_print_MsgCallback.h"
#include "iface/Unk_iface_xy_system_event_SystemEventListener.h"

struct Unk_SecretBaseQRParam;
struct Unk_SecretBaseQR_Obj18;
struct Unk_main_sub_0035E5D8;
struct Unk_sub_0041DE4C_List;
struct Unk_Obj80_0035C680;
class Unk_sub_0041DE4C_Obj;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSecretBaseQR_vtable_00005558_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};
// +0x1f4: deleted through slot 6 (destructor at slots 5,6)
class Unk_main_vtable_005DCC80 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_main_vtable_005DCC80();
};

struct Unk_SecretBaseQR_Pair {
    u32 m_0;
    u32 m_4;
    Unk_SecretBaseQR_Pair() : m_0(0), m_4(0) {}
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
    explicit Unk_DllSecretBaseQR_vtable_00005558(Unk_SecretBaseQRParam *param);  // 0x0000378C
    // print::MsgCallback's one function is overridden at +0x74 only: declaring it here would add a primary slot
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllSecretBaseQR_vtable_00005558();  // slots 5,6
    // slot 7 is the inherited bool vf7(); redeclaring it clashes with the listener base's void vf7()
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    Unk_SecretBaseQRParam *m_7c;  // +0x7c
    u8 m_80;  // +0x80
    u8 unk_81[0x7];
    Unk_Obj80_0035C680 *m_88;  // +0x88
    Unk_main_sub_0035E5D8 *m_8c;  // +0x8c
    u8 m_90;  // +0x90
    u8 m_91;  // +0x91
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_94;  // +0x94
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_98;  // +0x98
    u8 m_9c;  // +0x9c
    u8 unk_9D;
    u8 m_9e[0x94];  // +0x9e, cleared as one block
    u32 m_134;
    u32 m_138;
    u32 m_13c[0x2a];  // +0x13c, cleared as one block
    Unk_SecretBaseQR_Pair m_1e4;
    Unk_SecretBaseQR_Pair m_1ec;
    Unk_main_vtable_005DCC80 *m_1f4;  // +0x1f4, made on first use
    u32 unk_1F8;
    Unk_sub_0041DE4C_List *m_1fc;  // +0x1fc
    Unk_sub_0041DE4C_Obj *m_200;  // +0x200
    Unk_DllSecretBaseQR_vtable_00005558_Poly *m_204;  // +0x204
    u32 m_208;
    void *m_20c;
    u32 m_210;
    Unk_SecretBaseQR_Obj18 *m_214;  // +0x214
};

// 32-bit layout: at least 0x218 bytes (highest member seen); allocation sites disagree or are absent
#endif

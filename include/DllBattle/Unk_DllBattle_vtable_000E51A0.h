// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E51A0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E51A0_H

#include "types.h"
#include "DllBattle/BtlvUiWork.h"
#include "DllBattle/BtlFxLink.h"
#include "DllBattle/BtlPair.h"
#include "DllBattle/Unk_DllBattle_struct_000648E8.h"

class Unk_DllBattle_vtable_000E57E0;
struct Unk_DllField_00001300_Obj;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00107604;  // classgrow: pointee of a member
struct Unk_DllBattle_vtable_000E51A0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(u32 a1);
    virtual void vf25(u32 a1, u32 a2);
};

// module DllBattle; vtable of 6 slots
// RTTI: btl::BtlvUiGauge
//   base btl::BtlvUiWork at +0x0
class Unk_DllBattle_vtable_000E51A0 : public Unk_iface_btl_BtlvUiWork {
public:
    Unk_DllBattle_vtable_000E51A0(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui) : Unk_iface_btl_BtlvUiWork(view, ui), m_150(0) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_DllBattle_struct_000648E8 m_c;  // set up by 0x00064990
    void * m_bc;  // +0xbc, 2 fn
    void * m_c0;  // +0xc0, 2 fn
    void * m_c4;  // +0xc4, 2 fn
    void * m_c8;  // +0xc8, 2 fn
    Unk_DllField_00001300_Obj *m_cc;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_d0;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_d4;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_d8;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_dc;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_e0;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_e4;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_e8;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_ec;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_f0;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_f4;  // a pane, looked up by 0x00028334
    Unk_DllField_00001300_Obj *m_f8;  // a pane, looked up by 0x00028334
    u8 m_fc;  // +0xfc: m_100 is set (the flags m_fc..m_ff go with the places m_100..m_118)
    u8 m_fd;  // +0xfd, 1 fn
    u8 m_fe;  // +0xfe, 1 fn
    u8 m_ff;  // +0xff, 1 fn
    BtlPair m_100[2];
    BtlPair m_110[2];
    BtlPair m_120[2];
    BtlPair m_130[2];
    BtlPair m_140[2];
    Unk_DllBattle_vtable_000E51A0_Poly *m_150;  // +0x150, 1 fn, slots called 0x4

    void Place0(const BtlPair &p) {
        m_fc = 1;
        m_100[0] = p;
    }
    void Place1(const BtlPair &p) {
        m_fd = 1;
        m_100[1] = p;
    }
    void Place2(const BtlPair &p) {
        m_fe = 1;
        m_110[0] = p;
    }
    void Place3(const BtlPair &p) {
        m_ff = 1;
        m_110[1] = p;
    }
};

// 32-bit layout: at least 0x154 bytes (highest member seen); allocation sites disagree or are absent
#endif

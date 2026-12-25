// typeinfer: was generated; edited by hand since, no longer regenerated (g6t3489: members from the constructor 0x000AD1A8)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E52C4_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E52C4_H

#include "types.h"
#include "DllBattle/BtlvUiWork.h"
#include "DllBattle/BtlFxLink.h"
#include "DllBattle/BtlMessageWait.h"
#include "iface/Unk_iface_print_MsgCallback.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E52C4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(u32 a1);
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(u32 a1);
    virtual void vf55();
    virtual void vf56(u32 a1, u32 a2);
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90(u32 a1, u32 a2, u32 a3);
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::BtlvUiMsgWin
//   base btl::BtlvUiWork at +0x0
//   base print::MsgCallback at +0xc
// secondary vptr at +0xc (vtable DllBattle:000E52C4, 1 slots)
class Unk_DllBattle_vtable_000E52C4 : public Unk_iface_btl_BtlvUiWork, public Unk_iface_print_MsgCallback {
public:
    Unk_DllBattle_vtable_000E52C4(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui)
        : Unk_iface_btl_BtlvUiWork(view, ui), m_14(0), m_c8(0), m_c9(0), m_cb(0), m_d8(1), m_dc(0) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    Unk_DllBattle_vtable_000E52C4_Poly *m_10;  // +0x10, 3 fn, slots called 0x4,0x8,0x14
    Unk_DllBattle_vtable_000E52C4_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    Unk_DllBattle_FxLink m_18;
    s8 m_c8;  // +0xc8: the text is still running
    u8 m_c9;  // +0xc9, 1 fn
    u8 m_ca;  // +0xca, 1 fn
    u8 m_cb;  // +0xcb, 1 fn
    u8 m_cc;  // +0xcc, 1 fn
    u8 unk_CD[0x3];
    u32 m_d0;  // +0xd0, 1 fn
    u32 m_d4;  // +0xd4, 1 fn
    u8 m_d8;  // +0xd8, 1 fn
    BtlMessageWait *m_dc;  // +0xdc
    u8 m_e0;  // +0xe0, 1 fn
    s32 Update() {
        if (m_dc == 0) return m_c8;
        if (!m_dc->IsEnd(m_e0)) return 1;
        m_dc = 0;
        return m_c8;
    }
};

// 32-bit layout: at least 0xe1 bytes (highest member seen); allocation sites disagree or are absent
#endif

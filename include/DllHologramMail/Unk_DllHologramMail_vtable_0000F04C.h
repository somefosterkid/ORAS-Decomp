#ifndef UNK_DLLHOLOGRAMMAIL_VTABLE_0000F04C_H
#define UNK_DLLHOLOGRAMMAIL_VTABLE_0000F04C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllHologramMail/Unk_DllHologramMail_Step5680.h"

extern "C" s32 sub_DllHologramMail_00000320(void* allocation);

// Typed by g6w167 from the methods of vtable slots and the ctors: field offsets and access
// widths are the game's, names are guesses (m_unkXX). void* = loaded then dereferenced.
// Slots 0 and 1 are the destructors; slot N sits at vtable +4*N.
// Sibling classes (identical vtable targets / slots of theirs): Unk_DllHologramMail_vtable_0000EDA4 21/26, Unk_DllHologramMail_vtable_0000EFB8 8/21, Unk_DllHologramMail_vtable_0000EEDC 8/17.
// The shared slots are inherited code, so the shared field offsets are a common base layout.
// second base (print::MsgCallback by the views of the other modules) whose vptr sits at +0x74
class Unk_DllHologramMail_MsgCallback {
public:
    virtual void vfCb0();
};
struct Unk_DllHologramMail_Pane;
// member only known by the slot 0 it is asked through
struct Unk_DllHologramMail_ObjF8 {
    virtual s32 vf0();
};
// member only known by its virtual destructor
struct Unk_DllHologramMail_Deletable {
    virtual ~Unk_DllHologramMail_Deletable();
};
// an app::ui::UIView (0x74 bytes) with the message callback base behind it
class Unk_DllHologramMail_vtable_0000F04C : public Unk_main_vtable_005DCCE8, public Unk_DllHologramMail_MsgCallback {
public:
    virtual ~Unk_DllHologramMail_vtable_0000F04C();  // slots 5,6
    virtual void vf12(u32 a1) = 0;  // DllHologramMail:000024FC
    virtual s32 vf13(s32 a1, s32 a2, s32 a3, s32 a4) = 0;  // DllHologramMail:00002520
    virtual s32 vf14(s32 a1, s32 a2, s32 a3, s32 a4) = 0;  // DllHologramMail:0000202C
    virtual void vf15(u32 a1, u32 a2) = 0;  // DllHologramMail:0000273C
    virtual s32 vf16(u32 a1, u32 a2, u32 a3) = 0;  // DllHologramMail:00007458
    virtual s32 vf17(u32 id) = 0;  // DllHologramMail:00002BD8
    virtual void vf18() = 0;  // DllHologramMail:0000298C
    virtual s32 vf19(s32 a1, u8 a2, u8 a3, s32 a4, s32 a5) = 0;  // DllHologramMail:00002210
    virtual void vf20(u32 a1) = 0;  // DllHologramMail:00002CF8
    virtual void vf21() = 0;  // DllHologramMail:00002CD4
    virtual void vf22() = 0;  // DllHologramMail:00002BB4
    virtual void vf23(u32 a1) = 0;  // DllHologramMail:00002A70
    virtual void vf24(u32 a1, u32 a2) = 0;  // DllHologramMail:00005610
    virtual void vf25() = 0;  // DllHologramMail:00005650

    u8 m_pad78[0x8];  // +0x78
    u32 m_80;  // +0x80
    void* m_84;  // +0x84
    void* m_88;  // +0x88
    void* m_8c;  // +0x8C
    void* m_90;  // +0x90
    u32 m_94;  // +0x94
    u32 m_98;  // +0x98
    s32 m_9c;  // +0x9C, state
    u32 m_a0;  // +0xA0
    Unk_DllHologramMail_ObjA4* m_a4;  // +0xA4
    u8 m_a8;  // +0xA8
    u8 m_padA9[0x3];  // +0xA9
    u32 m_ac;  // +0xAC
    u32 m_b0;  // +0xB0
    u32 m_b4;  // +0xB4
    u32 m_b8;  // +0xB8
    u8 m_bc;  // +0xBC
    u8 m_bd;  // +0xBD
    u8 m_padBE[0x2];  // +0xBE
    Unk_DllHologramMail_Pane *m_c0;  // +0xC0
    u32 m_c4;  // +0xC4
    void* m_c8;  // +0xC8
    Unk_DllHologramMail_StateFn m_cc;  // +0xCC
    u32 m_d4;  // +0xD4
    u32 m_d8;  // +0xD8
    u8 m_dc;  // +0xDC
    u8 m_padDD[0x3];  // +0xDD
    void* m_e0;  // +0xE0
    void* m_e4;  // +0xE4
    u8 m_e8;  // +0xE8
    u8 m_padE9[0x3];  // +0xE9
    Unk_DllHologramMail_Deletable* m_ec;  // +0xEC, deleted by the destructor
    void* m_f0;  // +0xF0, allocation freed by the destructor
    void* m_f4;  // +0xf4, classgrow: game access sites
    Unk_DllHologramMail_ObjF8 *m_f8;  // +0xF8
};

#endif


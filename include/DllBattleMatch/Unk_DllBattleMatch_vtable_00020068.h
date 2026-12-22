#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_00020068_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_00020068_H

#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_Owned40.h"

// Unknown class: a virtual destructor and an owned member at +0x40.
class Unk_DllBattleMatch_vtable_00020068 {
public:
    virtual ~Unk_DllBattleMatch_vtable_00020068() {}
    void SetResult(u8 v) { if (m_40.m_8 == 0) m_40.m_8 = v; }  // the first result stays
    void SetStep(u8 v) { m_40.m_a = v; }
    void Finish(u8 v) { SetResult(v); m_3c = 1; }
    virtual void vf2() = 0;  // slot 2, code.bin:001048D6 (typeinfer: g6t788)
    virtual void vf3() = 0;  // slot 3, code.bin:001048D6 (typeinfer: g6t788)
    virtual void vf4() = 0;  // slot 4, code.bin:001048D6 (typeinfer: g6t788)

    Unk_DllBattleMatch_Ctx *m_4;  // +0x4, classgrow: game access sites
    Unk_DllBattleMatch_Res *m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    void *m_14;  // +0x14, classgrow: game access sites
    void *m_18;  // +0x18, classgrow: game access sites
    Unk_DllBattleMatch_Choice *m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20;  // +0x20, classgrow: game access sites
    void *m_24;  // +0x24, classgrow: game access sites
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 m_29;  // +0x29, classgrow: game access sites
    u8 m_unk_2A[0x2];
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u32 m_30;  // +0x30, classgrow: game access sites
    void *m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    u8 m_3c;  // +0x3c, classgrow: game access sites
    u8 m_unk_3D[0x3];
    Unk_DllBattleMatch_Owned40 m_40;
    u8 m_unk_4C[0x8];
};

#endif

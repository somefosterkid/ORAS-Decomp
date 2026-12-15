#pragma once
#include "types.h"

// Interface with numbered virtual slots, called through by small forwarders.
struct Unk_SlotCall {
    virtual void slot00(int a);
    virtual void slot01(int a);
    virtual void slot02(int a);
    virtual void slot03(int a);
    virtual void slot04(int a);
    virtual void slot05(int a);
    virtual void slot06(int a);
    virtual void slot07(int a);
    virtual void slot08(int a);
    virtual void slot09(int a);
    virtual void slot0A(int a);
    virtual void slot0B(int a);
    virtual void slot0C(int a);
    virtual void slot0D(int a);
    virtual void slot0E(int a);
    virtual void slot0F(int a);
    virtual void slot10(int a);
    virtual void slot11(int a);
    virtual void slot12(int a);
};

struct Unk_SlotHolder04 { void *m_00; Unk_SlotCall *m_target; };
struct Unk_SlotHolder08 { void *m_00; void *m_04; Unk_SlotCall *m_target; };
struct Unk_SlotHolder14 { u32 m_00[5]; Unk_SlotCall *m_target; };

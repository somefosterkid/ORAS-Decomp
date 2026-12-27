//@flags: fpreg
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003484.h"
#include "Unk_Chunk3CC7F4.h"

void f_DllVSDemo_0000158C(void*);
void* sub_004C4D44(void*);
void* sub_004C4E08(void*);
float sub_003616EC(void* checker, u32 which, u32 param);
u32 sub_00361324(void* checker, u32 which, u32 param);
void sub_00371D74(void* o, float a, float b, float c);
void sub_003718C8(void* a, u32 b);
bool sub_004C893C(void* a);

//! DllVSDemo:0x000027F4 _ZN29Unk_DllVSDemo_vtable_00003484D0Ev
Unk_DllVSDemo_vtable_00003484::~Unk_DllVSDemo_vtable_00003484() {
    f_DllVSDemo_0000158C(this);
}

//! DllVSDemo:0x000022A8 _ZN29Unk_DllVSDemo_vtable_000034844vf14Ev
void Unk_DllVSDemo_vtable_00003484::vf14() {
    if (m_18) {
        void* a = sub_004C4D44(m_04);
        float f = sub_003616EC(a, 4, m_24);
        u32 v = (u32)f;
        float one = 1.0f, far = 500.0f, near = 30.0f;
        sub_00371D74(m_2c, one, far, 90.0f);
        void* v_3023 = m_30;
        void* a_33 = v_3023;
        sub_00371D74(a_33, one, far, near);
        sub_00371D74(m_34, one, far, 0.0f);
        if (v == 0x46) {
            sub_0044FC88(0x100093, 0, -1, 0);
            return;
        }
        if (v == 0x96) {
            sub_0044FC88(0x100094, 0, -1, 0);
            return;
        }
        if (sub_00361324(a, 4, m_24)) {
            if (m_08) m_08->vf0();
            void* b = sub_004C4E08(m_04);
            if (!m_0c) {
                sub_003718C8(b, 1);
                m_0c = 1;
            } else {
                sub_004C893C(b);
            }
            m_18 = 0;
        }
    }
}

void f_DllVSDemo_00001654(Unk_DllVSDemo_vtable_00003484* o, void* a, void* b);
void sub_00370A48(u32 a);
void sub_00371928(void* a, Unk_main_vtable_005DE60C* b);
void sub_00371734(void* a, u32 b);
void* sub_004C4DE0(void* a, u32 b);
u32 sub_004D3620(u32 a);
void sub_00361410(void* a, u32 b, u32 c, u32 d, u32 e);

typedef Unk_DllVSDemo_vtable_00003484::Row VSDemoRow;
extern "C" VSDemoRow data_DllVSDemo_00003000[];
extern "C" VSDemoRow data_DllVSDemo_00003020[];

void* f_DllVSDemo_00002D10(void* a);  // bx lr: the linker inlines the call to a NOP

static void SetFlag(Unk_DllVSDemo_vtable_00003484* o, u32 id, u32 v);

// not matched: 6 words, REGS-ONLY r4<->r5 in the third SetFlag (permute 1 min: no better)
// DllVSDemo:0x0000244C _ZN29Unk_DllVSDemo_vtable_000034844vf13Ev
void Unk_DllVSDemo_vtable_00003484::vf13() {
    sub_004C4D44(m_04);
    switch (m_28->m_01) {
    case 0: m_1c = 0; m_20 = 0; break;
    case 1: m_1c = 0; m_20 = 1; break;
    case 2: m_1c = 1; m_20 = 0; break;
    case 3: m_1c = 1; m_20 = 1; break;
    default:
        sub_0014EA9C(0, 0, 0);
        return;
    }
    SetFlag(this, 2, m_1c);
    SetFlag(this, 3, m_20);
    SetFlag(this, 4, m_24);
    VSDemoRow* tbl;
    switch (m_28->m_01) {
    case 0:
    case 2: tbl = data_DllVSDemo_00003000; break;
    case 1:
    case 3: tbl = data_DllVSDemo_00003020; break;
    default:
        sub_0014EA9C(0, 0, 0);
        tbl = 0;
        break;
    }
    void* chk = sub_004C4D44(m_04);
    if (m_28->m_01 == 0 || m_28->m_01 == 2) {
        for (u32 i = 0; i < 2; i++)
            for (u32 j = 0; j < 6; j++)
                sub_00361A10(chk, 3, data_DllVSDemo_00003000[i].m_04[j], 0);
    } else {
        for (u32 i = 0; i < 4; i++)
            for (u32 j = 0; j < 6; j++)
                sub_00361A10(chk, 3, data_DllVSDemo_00003020[i].m_04[j], 0);
    }
    for (u32 i = 0; i < m_28->m_04; i++) {
        VSDemoRow* row = &tbl[i];
        u32 k = m_28->m_18[i];
        void* c2 = sub_004C4D44(m_04);
        u32 n = sub_004D3620(k);
        for (u32 j = 0; j < 6; j++)
            if (j < n) sub_00361A10(c2, 3, row->m_04[j], 1);
    }
    sub_00370A48(2);
    Unk_main_vtable_005DE60C* w = m_14->field_10;
    void* b = sub_004C4E08(m_04);
    sub_00371928(b, w);
    sub_00371734(b, 1);
    f_DllVSDemo_00001654(this, sub_004C4DE0(m_04, 2), m_2c);
    f_DllVSDemo_00001654(this, sub_004C4DE0(m_04, 3), m_30);
    f_DllVSDemo_00001654(this, sub_004C4DE0(m_04, 4), m_34);
    float one = 1.0f, far = 500.0f, near = 30.0f;
    sub_00371D74(m_2c, one, far, 90.0f);
    sub_00371D74(m_30, one, far, near);
    sub_00371D74(m_34, one, far, 0.0f);
    m_18 = 1;
}

static void SetFlag(Unk_DllVSDemo_vtable_00003484* o, u32 id, u32 v) {
    sub_00363334(sub_004C4D44(o->m_04), id, v, 0);
    sub_00361410(sub_004C4D44(o->m_04), id, v, 1, 1);
}

#include "Unk_main_vtable_005DEE44.h"
#include "proto/sub_main_0033A2A8.h"
#include "proto/sub_001235A8.h"

//! code.bin:0x003D13A0 _ZN24Unk_main_vtable_005DEE44D1Ev
//! code.bin:0x003D12E0 _ZN24Unk_main_vtable_005DEE44D0Ev
Unk_main_vtable_005DEE44::~Unk_main_vtable_005DEE44() {
    if (m_b8) {
        delete m_b8;
        m_b8 = 0;
    }
    if (m_b4) {
        delete m_b4;
        m_b4 = 0;
    }
    if (m_b0) {
        ::operator delete(m_b0);
        m_b0 = 0;
    }
    if (m_ac) {
        Unk_main_Sub003B68C0 * tmp = m_ac;
        Unk_main_Sub003B68C0 * tmp2 = tmp;
        delete tmp2;
        m_ac = 0;
    }
    if (m_a8) {
        delete m_a8;
        m_a8 = 0;
    }
}

void sub_0044CB38(u32 a, u32 b);
Unk_main_Deletable* sub_0044B1D0(Unk_main_Deletable* mem);
Unk_main_Owned24* sub_001ED83C(Unk_main_Owned24* mem, void* heap, Unk_main_Ctx* ctx);
Unk_main_Sub003B68C0* sub_00465E58(u8* a, void* heap);
void sub_003B5FC0();
void* sub_0045B994(u8* a, u32 b);
void sub_001E8798(void* a, void* b);
void sub_0011C448(u32 a);
void sub_0044FF04(u32 a);
void sub_00139DA4(void* p);
u32 sub_0048B04C();

//! code.bin:0x003D0B60 _ZN24Unk_main_vtable_005DEE443vf3EP12Unk_main_Ctx
void Unk_main_vtable_005DEE44::vf3(Unk_main_Ctx* ctx) {
    sub_0044CB38(0x1007C, 0);
    Unk_main_Deletable* o = (Unk_main_Deletable*)sub_001235A8(0x7DC, m_heap18);
    if (o) {
        o = sub_0044B1D0(o);
    }
    m_b8 = o;
    Unk_main_Owned24* p = (Unk_main_Owned24*)sub_001235A8(sizeof(Unk_main_Owned24), m_heap18);
    if (p) {
        p = sub_001ED83C(p, m_heap18, ctx);
    }
    m_b4 = p;
    Unk_main_Root* root = ctx->m_root;
    m_a8 = sub_00465E58(root->m_base + 0x3994, m_heap18);
    sub_003B5FC0();
    void* q = sub_0045B994(root->m_base + 0x171BC, 1);
    if (q) {
        sub_001E8798(q, m_b0);
    }
    sub_main_0033A2A8(1);
}

//! code.bin:0x0048B00C _ZN24Unk_main_vtable_005DEE443vf5Ev
void Unk_main_vtable_005DEE44::vf5() {
    sub_0011C448(1);
    sub_0044FF04(0);
    if (m_20) {
        sub_00139DA4(m_1c);
        m_1c = 0;
        m_20 = 0;
    }
    sub_0048B04C();
}

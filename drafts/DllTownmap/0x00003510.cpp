//@flags: fpreg
//! DllTownmap:0x00003510 _ZN30Unk_DllTownmap_vtable_0000F1A4C1EP22Unk_DllTownmap_ContextPvhib
#include "types.h"
#include "HeapNew.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"

extern "C" {
void sub_DllTownmap_000004D0(Unk_DllTownmap_vtable_0000F1A4* self, Unk_DllTownmap_Context* ctx, s32 a2);
void sub_DllTownmap_000004D8(Unk_DllTownmap_vtable_0000F1A4* self, Unk_DllTownmap_Context* ctx, s32 a2, s32 a3, const s32* a4, s32 a5, const s32* a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
void sub_DllTownmap_000024E0(Unk_DllTownmap_vtable_0000F1A4* self, Unk_DllTownmap_Context* ctx, u8 a2);
void sub_DllTownmap_00002340(Unk_DllTownmap_vtable_0000F1A4* self, Unk_DllTownmap_Context* ctx);
void* sub_DllTownmap_000001D8(u32 size, Unk_main_Heap* heap);
u32 sub_DllTownmap_000004E0(u32 a0);
void* sub_DllTownmap_000004E8(void* mem, u32 a1, u32 a2, Unk_main_Heap* heap, u32 a4, u32 a5);
void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
void* sub_DllTownmap_000004F0(void* mem, Unk_main_Heap* heap, void* a2);
void* sub_DllTownmap_000004F8(void* mem, Unk_DllTownmap_Context* ctx);
void sub_DllTownmap_000018E4(Unk_DllTownmap_vtable_0000F194* self);
u32 sub_DllTownmap_00000378(void* a0, s32 a1);
u32 sub_DllTownmap_00000500(void* a0);
u32 sub_DllTownmap_00000460(void* a0);
u32 sub_DllTownmap_00000450(void* a0);
void sub_DllTownmap_00000508(void* view, Unk_DllTownmap_Context* ctx, u32 a2, u32 a3, u32* a4, s32 a5, u32 a6, u32 a7);
void sub_DllTownmap_00000510(void* view, s32 a1);
void* sub_DllTownmap_0000BFC0(void* mem, Unk_DllTownmap_Context* ctx, u32 a2, void* a3, void* a4, void* a5);
void* sub_DllTownmap_00009258(void* mem, Unk_DllTownmap_Context* ctx, u32 a2, void* a3, void* a4);
void* sub_DllTownmap_00007BFC(void* mem, Unk_DllTownmap_Context* ctx, u32 a2, void* a3, void* a4);
void* sub_DllTownmap_0000B484(void* mem, Unk_DllTownmap_Context* ctx, u32 a2, void* a3, void* a4);
void* sub_DllTownmap_000042A4(void* mem, Unk_DllTownmap_Context* ctx, u32 a2, void* a3, s32 a4);
void sub_DllTownmap_00000440(Unk_DllTownmap_vtable_0000F1A4* self, void* child);
void sub_DllTownmap_00006DC4(Unk_DllTownmap_vtable_0000F2E0* self);
void sub_DllTownmap_00000518(Unk_DllTownmap_vtable_0000F2E0* self, Unk_DllTownmap_vtable_0000F12C* listener);
void* sub_DllTownmap_00000218();
void* sub_DllTownmap_000003D8();
void* sub_DllTownmap_000003F0(void* a0, s32 a1);
void sub_DllTownmap_00000520(void* a0, void* text, s32 id);
u32 sub_DllTownmap_00000528(Unk_DllTownmap_vtable_0000F1A4* self, u32 a1);
void sub_DllTownmap_00000530(void* a0, u32 a1);
void sub_DllTownmap_00000278(void* window, s32 a1, s32 a2, s32 a3);
}
// two button tables, two entries and one entry
extern const s32 data_DllTownmap_0000E98C[];

__forceinline Unk_DllTownmap_vtable_0000F194::Unk_DllTownmap_vtable_0000F194(Unk_DllTownmap_Context* a1, void* a2)
    : m_4(a1), m_8(a2) {
    void* p = sub_DllTownmap_000001D8(0x40, a1->m_4);
    if (p != 0) {
        p = sub_DllTownmap_000004F8(p, m_4);
    }
    m_c = static_cast<Unk_DllTownmap_vtable_0000F194_Poly*>(p);
    sub_DllTownmap_000018E4(this);
}

__forceinline Unk_DllTownmap_vtable_0000F284::Unk_DllTownmap_vtable_0000F284(Unk_DllTownmap_Context* a1, u32 a2, void* res)
    : Unk_main_vtable_005DCCE8(a1, 0, 0), m_78(a1), m_7c(0) {
    m_58 = a2;
    sub_DllTownmap_00000218();
    m_84 = (Unk_InputDeviceSet *) (sub_DllTownmap_000003D8());
    m_98 = sub_DllTownmap_00000378(res, 2);
    m_9c = 1;
    m_9d = 1;
    sub_DllTownmap_00000508(this, m_78, sub_DllTownmap_00000450(res), 0xf, &m_98, 1, sub_DllTownmap_00000460(res), sub_DllTownmap_00000500(res));
    sub_DllTownmap_00000510(this, 1);
}

Unk_DllTownmap_vtable_0000F1A4::Unk_DllTownmap_vtable_0000F1A4(Unk_DllTownmap_Context* a1, void* a2, u8 a3, s32 a4,
                                                               bool a5)
    : Unk_main_vtable_005DCCE8(a1, 0, 0) {
    m_cc = 0;
    m_list94 = (Unk_Table3C *) a2;
    m_sink9c = 0;
    m_a8 = a3;
    m_e9 = a5;
    m_d0 = a1;
    sub_DllTownmap_000004D0(this, a1, 1);
    if (!m_a8) {
        void* p = sub_DllTownmap_000001D8(0x1ec, m_d0->m_4);
        if (p != 0) {
            p = sub_DllTownmap_000004F0(p, m_d0->m_4, m_d0->m_8);
        }
        m_ac = p;
        m_b0 = new (m_d0->m_4) Unk_DllTownmap_vtable_0000F194(m_d0, m_ac);
        void* res = m_b0->GetC();
        m_e0 = sub_DllTownmap_00000378(res, 0);
        m_e4 = 0;
        m_e5 = 1;
        sub_DllTownmap_00000508(this, m_d0, sub_DllTownmap_00000450(res), 0xf, &m_e0, 1, sub_DllTownmap_00000460(res), sub_DllTownmap_00000500(res));
        sub_DllTownmap_00000510(this, 1);
        sub_DllTownmap_000024E0(this, a1, a3);
        p = sub_DllTownmap_000001D8(sizeof(Unk_DllTownmap_Part0000BFC0), a1->m_4);
        if (p != 0) {
            p = sub_DllTownmap_0000BFC0(p, a1, m_58, m_list94, m_ac, m_b0->GetC());
        }
        m_c0 = static_cast<Unk_DllTownmap_Part0000BFC0*>(p);
        m_c0->SetFirstListener(this);
        m_c0->SetSecondListener(this);
        sub_DllTownmap_00000440(this, m_c0);
        p = sub_DllTownmap_000001D8(sizeof(Unk_DllTownmap_TableB), a1->m_4);
        if (p != 0) {
            p = sub_DllTownmap_00009258(p, a1, m_58, m_list94, m_b0->GetC());
        }
        m_b4 = static_cast<Unk_DllTownmap_TableB*>(p);
        m_b4->SetFirstListener(this);
        m_b4->SetSecondListener(this);
        sub_DllTownmap_00000440(this, m_b4);
        p = sub_DllTownmap_000001D8(sizeof(Unk_DllTownmap_Table), a1->m_4);
        if (p != 0) {
            p = sub_DllTownmap_00007BFC(p, a1, m_58, m_list94, m_b0->GetC());
        }
        m_bc = static_cast<Unk_DllTownmap_Table*>(p);
        m_bc->SetListeners(this);
        s32 a4_in = a4;
        sub_DllTownmap_00000440(this, m_bc);
        p = sub_DllTownmap_000001D8(sizeof(Unk_DllTownmap_Part0000B484), a1->m_4);
        if (p != 0) {
            p = sub_DllTownmap_0000B484(p, a1, m_58, m_list94, m_b0->GetC());
        }
        m_b8 = static_cast<Unk_DllTownmap_Part0000B484*>(p);
        m_b8->SetListeners(this);
        sub_DllTownmap_00000440(this, m_b8);
        sub_DllTownmap_00002340(this, a1);
        p = sub_DllTownmap_000001D8(0x90, a1->m_4);
        if (p != 0) {
            p = sub_DllTownmap_000042A4(p, a1, m_58, m_b0->GetC(), a4_in);
        }
        m_c8 = static_cast<Unk_DllTownmap_vtable_0000F2E0*>(p);
        {
            Unk_DllTownmap_vtable_0000F2E0* v = m_c8;
            v->m_88 = m_a0;
            sub_DllTownmap_00006DC4(v);
            Unk_DllTownmap_vtable_0000F12C& listener = *v;
            sub_DllTownmap_00000518(v, &listener);
        }
        m_c8->m_8c = this;
        sub_DllTownmap_00000440(this, m_c8);
        m_c4 = new (a1->m_4) Unk_DllTownmap_vtable_0000F284(a1, m_58, m_b0->GetC());
        m_c4->SetListener(this);
        sub_DllTownmap_00000440(this, m_c4);
    } else {
        Unk_DllTownmap_Context* a1_in = a1;
        s32 val = 2;
        s32 val_2 = 10;
        sub_DllTownmap_000004D8(this, a1_in, 0, 1, data_DllTownmap_0000E98C, val, data_DllTownmap_0000E98C + val_2, 1, 0x21, 1, 0, 8);
        sub_DllTownmap_000024E0(this, a1, a3);
        sub_DllTownmap_00002340(this, a1);
    }
    {
        void* q = sub_DllTownmap_000001D8(0x28, a1->m_4);
        if (q != 0) {
            q = sub_DllTownmap_000004E8(q, sub_DllTownmap_000004E0(8), 0x5a, a1->m_4, 0, 5);
        }
        m_98 = q;
    }
    if (a3 != 0) {
        if (a3 != 1) {
            sub_DllTownmap_00000210(0, 0, 0);
        } else {
            sub_DllTownmap_00000520(m_a0, sub_DllTownmap_000003F0(m_resa4, 0), 0x260);
            sub_DllTownmap_00000530(m_a0, sub_DllTownmap_00000528(this, 3));
        }
    }
    sub_DllTownmap_00000278(window5c(), 0, 0x93, 0);
    sub_DllTownmap_00000278(window5c(), 0, 0x90, 0);
    sub_DllTownmap_00000278(window5c(), 0, 0x95, 0);
    sub_DllTownmap_00000278(window5c(), 0, 0xa4, 0);
}

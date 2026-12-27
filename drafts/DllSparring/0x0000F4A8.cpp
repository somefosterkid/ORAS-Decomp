//! DllSparring:0x0000F4A8 sub_DllSparring_0000F4A8
#include "types.h"
#include "Vec3.h"

struct SparFxObj {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void Attach(s32 slot);
};
struct SparFxSlot { SparFxObj* m_0; u32 m_4; u32 m_8; u32 m_c; };
struct SparFxSlots { SparFxSlot* m_0; s32 m_4; };
struct SparFxTemplate { u8 pad0[2]; u16 m_2; u8 pad1[0x4c48 - 4]; };
struct SparFxTemplates { u32 m_0; SparFxTemplate* m_4; };
struct SparFxCtx {
    u8 pad0[0xc];
    void* m_c;
    SparFxSlots* m_10;
    u8 pad1[4];
    SparFxTemplates* m_18;
    u8 pad2[0xc];
    u32 m_28;
    u32 m_2c;
    u32 m_30;
};
struct SparFxReq {
    u32 m_0;
    Vec3 m_4;
    Vec3 m_10;
    Vec3 m_1c;
    u32 m_28;
    u32 m_2c;
    u32 pad30;
    u32 m_34;
    void* m_38;
    u32 m_3c;
    s8 m_40;
    u8 pad41[3];
    u32 m_44;
};

static inline f32 ClampF(f32 v, f32 lo, f32 hi)
{
    if (v > hi) {
        return hi;
    }
    if (!(v <= lo)) {
      return v;
    }
    else {
        return lo;
    }
}

extern "C" void sub_DllSparring_000001D0(s32 a, s32 b, s32 c);
extern "C" void sub_DllSparring_00000238(s32 a, s32 b, s32 c);
extern "C" void sub_DllSparring_00000290(u32 a, s32 b, s32 c, s32);
extern "C" u32 sub_DllSparring_0000D9CC(void* heap, u32 a, u32 b);
extern "C" SparFxObj* sub_DllSparring_0000AF50(void* heap, u32 a, u32 b);
extern "C" void sub_DllSparring_00016430(SparFxObj* o, f32 x, f32 y, f32 z, f32 scale, const Vec3* p, const Vec3* q, void* r, s32 s, u32 t);

static void sub_DllSparring_0000F4A8_body(SparFxCtx* ctx, s32 unused, SparFxReq* req, s32 k0) {
    SparFxCtx*ctx_c2 = ctx;
    SparFxCtx*ctx_c = ctx_c2;
    u32 idx = req->m_44;
    if (idx != ctx_c->m_30) {
        return;
    }
    SparFxTemplates* tbl = ctx_c->m_18;
    if (tbl->m_4 == 0) {
        sub_DllSparring_000001D0(k0, k0, k0);
    }
    s32 k0_in = k0;
    f32 scale = 0.5f + (f32)req->m_28 / (f32)tbl->m_4[idx].m_2 * 2.0f;
    scale = ClampF(scale, 0.5f, 2.5f);
    u32 kind = sub_DllSparring_0000D9CC(ctx_c->m_c, req->m_34, req->m_0);
    SparFxObj* fx = sub_DllSparring_0000AF50(ctx_c->m_c, req->m_34, kind);
    sub_DllSparring_00016430(fx, req->m_1c.x, req->m_1c.y, req->m_1c.z, scale, &req->m_4, &req->m_10, req->m_38, req->m_40, req->m_2c);
    sub_DllSparring_00000290(req->m_3c, 0, -1, 0);
    if ((u8)req->m_0 != ctx_c->m_2c) {
        return;
    }
    SparFxSlots* slots = ctx_c->m_10;
    s32 i = k0_in;
    for (; i < slots->m_4; i++) {
        if (slots->m_0[i].m_0 == 0) {
            slots->m_0[i].m_0 = fx;
            slots->m_0[i].m_4 = req->m_34;
            slots->m_0[i].m_8 = req->m_0;
            slots->m_0[i].m_c = req->m_28;
            break;
        }
    }
    if (slots->m_4 <= i) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    fx->Attach(i);
}

extern "C" void sub_DllSparring_0000F4A8(SparFxCtx* ctx, s32 unused, SparFxReq* req) {
    SparFxReq*req_c;
    SparFxCtx* h0_1 = ctx;
    req_c = req;
    req_c = req_c;
    SparFxCtx * h0_0 = h0_1;
    sub_DllSparring_0000F4A8_body(h0_0, unused, req_c, 0);
}

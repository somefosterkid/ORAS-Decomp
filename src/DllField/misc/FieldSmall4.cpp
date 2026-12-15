#include "DllField/FieldSmall.h"

int f_DllField_00000330(int a, int b, int c);
FieldGameSys* f_DllField_00001048();
extern void sub_004511BC(FieldWorld* w, u32 a, u32 b);
extern void sub_0045A63C(FieldPartH* p, u32 a, u32 b, u32 c);
extern void sub_00505CBC(FieldScriptCtx* c, u32 a, u32** out);
extern void f_DllField_0007E790(void* o, u32 a, u32 b, int c, int d);
extern void* f_DllField_0007E7C0(void* o);
extern u8* f_DllField_00088E74(u32 a);
extern u32 f_DllField_0007E244(void* o);
extern void sub_0011F074(int a, int b, int c);
extern FieldRes* f_DllField_0008C078(FieldMgrC* c);
extern void* sub_004E3870(FieldRes* r, u32 v);
extern void* sub_004E3F90(void* o);
extern void f_DllField_0009018C(void* o, u32 v);
extern FieldSbEntry* f_DllUSSecretBase_0000E5C0(void* o, u32 a, u32 b, u32* out);

//! DllField:0x00058C44 f_DllField_00058C44
u32 f_DllField_00058C44(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u8 b = args[2];
    if (a >= 8) f_DllField_00000330(0, 0, 0);
    sub_004511BC(f_DllField_00001048()->m_1c->m_00, a, b);
    return 0;
}

// r5/r6 swap after 4 tries
// f_DllField_0005F148
u32 f_DllField_0005F148(FieldScriptCtx* ctx, const u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    FieldPartH* p = &f_DllField_00001048()->m_0c->m_1c->m_00->m_19ddc;
    u32 c = f_DllField_00088E74(b)[5];
    sub_0045A63C(p, a, b, c);
    return 0;
}

//! DllField:0x000597D4 f_DllField_000597D4
u32 f_DllField_000597D4(FieldScriptCtx* ctx, const u32* args)
{
    FieldGameSys* g = f_DllField_00001048();
    u32 v = args[1];
    f_DllField_0007E790(f_DllField_0007E7C0(g->m_0c->m_18), 0, v, -1, -1);
    return 0;
}

//! DllField:0x0005F9D8 f_DllField_0005F9D8
u32 f_DllField_0005F9D8(FieldScriptCtx* ctx, const u32* args)
{
    FieldGameSys* g = f_DllField_00001048();
    u32* out;
    void* p = g->m_0c->m_48->m_10c;
    sub_00505CBC(ctx, args[1], &out);
    *out = f_DllField_0007E244(p) == 0;
    return 0;
}

//! DllField:0x00059C88 f_DllField_00059C88
u32 f_DllField_00059C88(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    void* r = sub_004E3870(f_DllField_0008C078(f_DllField_00001048()->m_0c->m_48), v);
    if (r)
    {
        void* q = sub_004E3F90(r);
        if (q) f_DllField_0009018C(q, 0);
        else f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

// r5/r6 swap after 4 tries
// f_DllField_00060A08
int f_DllField_00060A08(FieldScriptCtx* ctx, const u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    FieldSbHolder* h = f_DllField_00001048()->m_0c->m_48->m_1a0;
    u32 out;
    if (!h) sub_0011F074(0, 0, 0);
    FieldSbEntry* e = f_DllUSSecretBase_0000E5C0(h->m_38, a, b, &out);
    return e ? e->m_04 : -1;
}

extern u32 f_DllField_00090578(void* o);
extern void sub_003F151C(void* o, u32 f);
extern void sub_003F4B54(void* o, u32 f);
extern void sub_003D34CC(FieldMgrC* m, FieldBuf16* b, u32 n);
extern void* sub_003D3FE8(u32 v);
extern u32 sub_003D2B54(FieldBuf16* b, void* p);

//! DllField:0x0005BCD8 f_DllField_0005BCD8
u32 f_DllField_0005BCD8(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    void* r = sub_004E3870(f_DllField_0008C078(f_DllField_00001048()->m_0c->m_48), v);
    if (r)
    {
        void* q = sub_004E3F90(r);
        if (q) return f_DllField_00090578(q);
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

//! DllField:0x0005BFC0 f_DllField_0005BFC0
u32 f_DllField_0005BFC0(FieldScriptCtx* ctx, const u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    void* r = sub_004E3870(f_DllField_0008C078(f_DllField_00001048()->m_0c->m_48), a);
    if (r)
    {
        if (b) sub_003F151C(r, 0x1000000);
        else sub_003F4B54(r, 0x1000000);
    }
    return 0;
}

//! DllField:0x00058324 f_DllField_00058324
u32 f_DllField_00058324(FieldScriptCtx* ctx, const u32* args)
{
    FieldBuf16 buf;
    f_DllField_00001048();
    FieldGameSys* g = f_DllField_00001048();
    u16 v = args[1];
    sub_003D34CC(g->m_0c->m_48, &buf, 9);
    return sub_003D2B54(&buf, sub_003D3FE8(v)) == 0;
}

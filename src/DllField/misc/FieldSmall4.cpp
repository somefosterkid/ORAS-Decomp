#include "DllField/FieldSmall.h"

int f_DllField_00000330(int a, int b, int c);
FieldGameSys* f_DllField_00001048();
extern void sub_004511BC(FieldWorld* w, u32 a, u32 b);
extern void sub_0045A63C(FieldPartH* p, u32 a, u32 b, u32 c);
extern void sub_00505CBC(FieldScriptCtx* c, u32 a, u32** out);
extern void f_DllField_0007E790(void* o, const FieldEvParams* p, u32 b, int c, int d);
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

extern u32 sub_004DBFB8(u32 x);
extern void f_DllField_0008F6EC(FieldBuf38* b, void* src);
extern void sub_004DC8D4(u32 x, u32 y, FieldBuf38* b, u32 f);
extern void f_DllField_0008A7D8(FieldBuf38* b, u32* o1, u32* o2);
extern void sub_004E8194(FieldPartH* p, u32 a, FieldEntryBuf* b);
extern u32 sub_003F0160(u32 a, u32 b);
extern void sub_0045A4FC(FieldPartH* p, u32 a, u32 b, u32 c);
extern void* sub_004E3790(FieldRes* r, u32* it, u32 z);
extern u32 sub_004E3430(void* p);
extern u32 sub_003F852C(void* p);
extern u32 sub_003F979C(void* p);

// scheduling of m_10c load vs mov r0,sp
// f_DllField_0005B234
u32 f_DllField_0005B234(FieldScriptCtx* ctx, const u32* args)
{
    FieldBuf38 buf;
    u32 a, b;
    FieldMgrB* m = f_DllField_00001048()->m_0c;
    u32 x = m->m_48->m_164->m_0c;
    u32 y = sub_004DBFB8(x);
    FieldObj10c* o = m->m_48->m_10c;
    f_DllField_0008F6EC(&buf, o->m_7c);
    sub_004DC8D4(x, y, &buf, 1);
    f_DllField_0008A7D8(&buf, &a, &b);
    return a;
}

// same as 5B234
// f_DllField_0005B2DC
u32 f_DllField_0005B2DC(FieldScriptCtx* ctx, const u32* args)
{
    FieldBuf38 buf;
    u32 a, b;
    FieldMgrB* m = f_DllField_00001048()->m_0c;
    u32 x = m->m_48->m_164->m_0c;
    u32 y = sub_004DBFB8(x);
    FieldObj10c* o = m->m_48->m_10c;
    f_DllField_0008F6EC(&buf, o->m_7c);
    sub_004DC8D4(x, y, &buf, 1);
    f_DllField_0008A7D8(&buf, &b, &a);
    return a;
}

// r4/r5/r6 allocation
// f_DllField_0005FBC8
u32 f_DllField_0005FBC8(FieldScriptCtx* ctx, const u32* args)
{
    FieldEntryBuf buf;
    FieldPartH* p;
    u16 a = args[1];
    p = &f_DllField_00001048()->m_0c->m_1c->m_00->m_19ddc;
    sub_004E8194(p, a, &buf);
    u32 c = f_DllField_00088E74(buf.m_06)[5];
    u16 r = sub_003F0160(buf.m_06, buf.m_00);
    sub_0045A4FC(p, a, c, r);
    return 0;
}

//! DllField:0x00057650 f_DllField_00057650
u32 f_DllField_00057650(FieldScriptCtx* ctx, const u32* args)
{
    u32 key = args[1];
    FieldRes* res = f_DllField_0008C078(f_DllField_00001048()->m_0c->m_48);
    u32 ret = 1;
    u32 it = 0;
    for (;;)
    {
        void* p = sub_004E3790(res, &it, 0);
        if (!p) break;
        if (key == (u32)-1 || sub_004E3430(p) == key)
        {
            if (!sub_003F852C(p)) ret = 0;
        }
    }
    return ret;
}

//! DllField:0x0005A694 f_DllField_0005A694
u32 f_DllField_0005A694(FieldScriptCtx* ctx, const u32* args)
{
    u32 key = args[1];
    FieldRes* res = f_DllField_0008C078(f_DllField_00001048()->m_0c->m_48);
    u32 ret = 1;
    u32 it = 0;
    for (;;)
    {
        void* p = sub_004E3790(res, &it, 0);
        if (!p) break;
        if (key == (u32)-1 || sub_004E3430(p) == key)
        {
            if (!sub_003F979C(p)) ret = 0;
        }
    }
    return ret;
}

extern void f_DllField_0001E38C(void* o, u32 a, u32 b);
extern void f_DllField_0001DB90(void* o, u32 a, u32 b);

// r4/r5 swap after 4 tries
// f_DllField_0005F778
u32 f_DllField_0005F778(FieldScriptCtx* ctx, const u32* args)
{
    u8 a = args[1];
    u32 b = args[2];
    f_DllField_0001E38C(f_DllField_00001048()->m_0c->m_48->m_108, a, b);
    return 0;
}

// r4/r5 swap after 4 tries
// f_DllField_0005FAB0
u32 f_DllField_0005FAB0(FieldScriptCtx* ctx, const u32* args)
{
    u8 a = args[1];
    u32 b = args[2];
    f_DllField_0001DB90(f_DllField_00001048()->m_0c->m_48->m_108, a, b);
    return 0;
}

extern void* const data_DllField_000F32A8[];

//! DllField:0x00078064 f_DllField_00078064
void* f_DllField_00078064(int i)
{
    if (i >= 17)
    {
        f_DllField_00000330(0, 0, 0);
        i = 0;
    }
    if (!data_DllField_000F32A8[i]) f_DllField_00000330(0, 0, 0);
    return data_DllField_000F32A8[i];
}

//! DllField:0x000589AC f_DllField_000589AC
u32 f_DllField_000589AC()
{
    switch (f_DllField_00001048()->m_0c->m_1c->m_1d0)
    {
    case 8:
        return 1;
    case 0:
    case 2:
    case 6:
        return 0;
    default:
        f_DllField_00000330(0, 0, 0);
    case 1:
    case 3:
        return 2;
    }
}

extern u32 sub_003FE47C(void* o, u32 key);
extern u32 sub_003F92C4(void* o);
extern void sub_00117638(FieldPartB* p);

//! DllField:0x000575D4 f_DllField_000575D4
u32 f_DllField_000575D4(FieldScriptCtx* ctx, const u32* args)
{
    s16 v = args[1];
    FieldRes* res = f_DllField_0008C078(f_DllField_00001048()->m_0c->m_48);
    if (v == -1) v = sub_003FE47C(ctx->m_44->m_90, 0x8011);
    void* r = sub_004E3870(res, v);
    if (r) return sub_003F92C4(r);
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0005F550 f_DllField_0005F550
u32 f_DllField_0005F550(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    FieldPartB* b = &f_DllField_00001048()->m_0c->m_1c->m_00->m_1beb4;
    if (v == 0)
    {
        sub_00117638(b);
        return b->m_2a0;
    }
    if (v == 1)
    {
        sub_00117638(b);
        return b->m_2a2;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0005CA98 f_DllField_0005CA98
u32 f_DllField_0005CA98(FieldScriptCtx* ctx, const u32* args)
{
    FieldEvParams p;
    FieldGameSys* g = f_DllField_00001048();
    u32 id = args[1];
    void* o = f_DllField_0007E7C0(g->m_0c->m_18);
    p.m_00 = args[2];
    p.m_02 = args[3];
    p.m_03 = args[4];
    p.m_04 = args[5] != 0;
    p.m_05 = args[6] != 0;
    p.m_08 = args[7];
    f_DllField_0007E790(o, &p, id, -1, -1);
    return 0;
}

#include "DllField/FieldSmall.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_0011F074.h"

FieldGameSys* f_DllField_00001048();
void f_DllField_00002D68(FieldSubSys* s, u32 v);
void f_DllField_000013E0(FieldGameSys* g);

// unmatched (struct copy / reg order)
// f_DllField_0007AFC4
void f_DllField_0007AFC4(FieldPair6* dst, const FieldPair6* src)
{
    dst->m_00 = src->m_00;
    dst->m_04 = src->m_04;
}

//! DllField:0x00068484 f_DllField_00068484
void f_DllField_00068484(const FieldObj20* obj, FieldCmdOut* out)
{
    u32 v = obj->m_20;
    out->m_04 = 1;
    out->m_00 = 0;
    out->m_08 = v;
}

//! DllField:0x000582D0 f_DllField_000582D0
int f_DllField_000582D0()
{
    sub_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0005F7DC f_DllField_0005F7DC
int f_DllField_0005F7DC()
{
    sub_DllField_00000330(0, 0, 0);
    return 0;
}

// unmatched (struct copy / reg order)
// f_DllField_00078024
void f_DllField_00078024(const FieldBlock40* src, FieldBlock2C* dst)
{
    dst->m_00 = src->m_0c;
    dst->m_20 = src->m_2c;
    dst->m_24 = src->m_30;
    dst->m_28 = src->m_34;
}

// unmatched (struct copy / reg order)
// f_DllField_00078044
void f_DllField_00078044(const FieldBlock40* src, FieldBlock2C* dst)
{
    dst->m_00 = src->m_0c;
    dst->m_20 = src->m_2c;
    dst->m_24 = src->m_30;
    dst->m_28 = src->m_34;
}

//! DllField:0x00075FE0 f_DllField_00075FE0
bool f_DllField_00075FE0(const FieldFlagsObj* obj, u32 idx)
{
    if (idx < 2) {
        if (obj->m_1c0[idx] != 0) return true;
    }
    return false;
}

// zero/return reg order (r0/r1) differs after 6 tries
// f_DllField_0005F054
int f_DllField_0005F054(FieldScriptCtx* ctx, const u32* args)
{
    FieldWorkSub* w = &f_DllField_00001048()->m_0c->m_48->m_100->m_13a0;
    u8 r = 0;
    w->m_10 = r;
    return r;
}

//! DllField:0x000574D0 f_DllField_000574D0
int f_DllField_000574D0(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    FieldGameSys* g = f_DllField_00001048();
    f_DllField_00002D68(g->m_2c, v);
    f_DllField_000013E0(g);
    return 0;
}

extern void* sub_004D38E0(void* a, u32 b);
extern u32 sub_004D3024(void* a, u32 b);
extern u32 sub_004D2720(void* a, u32 b);
extern u32 sub_004A6F7C(FieldHub* a, void* b);
extern u32 sub_004A7114(FieldHub* a, u32 b, void* c);
extern void* sub_0012BCA4(u32 n);
extern FieldGameSys* sub_0014E380();
extern u32 sub_004658A8(FieldPartA* a, u32 b);
extern void sub_0045EAD4(FieldPartB* a, s32 b);

//! DllField:0x0005EAC0 f_DllField_0005EAC0
u32 f_DllField_0005EAC0(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    FieldGameSys* g = f_DllField_00001048();
    void* r = sub_004D38E0(g->m_0c->m_1c->m_14, v);
    return sub_004D3024(r, 2);
}

//! DllField:0x0005EC80 f_DllField_0005EC80
u32 f_DllField_0005EC80(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    FieldGameSys* g = f_DllField_00001048();
    void* r = sub_004D38E0(g->m_0c->m_1c->m_14, v);
    return sub_004D2720(r, 8);
}

//! DllField:0x0005EDD4 f_DllField_0005EDD4
u32 f_DllField_0005EDD4(FieldScriptCtx* ctx, const u32* args)
{
    FieldGameSys* g = f_DllField_00001048();
    void* r = sub_0012BCA4(8);
    return sub_004A6F7C(g->m_0c->m_1c, r);
}

// r4/r5 swap after 4 tries
// f_DllField_000585A4
u32 f_DllField_000585A4(FieldScriptCtx* ctx, const u32* args)
{
    u32 v = args[1];
    FieldHub* h = sub_0014E380()->m_1c;
    void* r = sub_0012BCA4(8);
    return sub_004A7114(h, v, r);
}

//! DllField:0x0005F7AC f_DllField_0005F7AC
u32 f_DllField_0005F7AC(FieldScriptCtx* ctx, const u32* args)
{
    FieldGameSys* g = f_DllField_00001048();
    return sub_004658A8(&g->m_0c->m_1c->m_00->m_197d8, args[1] & 0xff);
}

//! DllField:0x0005C918 f_DllField_0005C918
u32 f_DllField_0005C918(FieldScriptCtx* ctx, const u32* args)
{
    s8 v = args[1];
    sub_0045EAD4(&sub_0014E380()->m_1c->m_00->m_1beb4, v);
    return 0;
}

extern void sub_003D6818(FieldMgrB* a, u32 b, u32 c);
extern void sub_00400294(FieldGameSys* g);
extern u32 sub_003B7150(u16 v);
extern void sub_004509F4(FieldWorld* w, u32 a, u32 b);
extern u32 sub_004EA6EC(FieldPartC* p, u32 a, u32 b);
extern u32 sub_003CC834(u16 v);
extern void f_DllUSAreaFriendShip_00001128(void* p, u32 a, u32 b, u32 c);

//! DllField:0x00060BE4 f_DllField_00060BE4
u32 f_DllField_00060BE4(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    FieldGameSys* g = f_DllField_00001048();
    sub_003D6818(g->m_0c, v, 0);
    sub_00400294(g);
    return 0;
}

// unmatched (ldm/uxth scheduling)
// f_DllField_000594D8
u32 f_DllField_000594D8(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    FieldGameSys* g = f_DllField_00001048();
    u32 r = sub_003B7150((u16)b);
    sub_004509F4(g->m_1c->m_00, a, r);
    return 0;
}

// unmatched (r4/r5 swap)
// f_DllField_0005A4E8
u32 f_DllField_0005A4E8(FieldScriptCtx* ctx, const u32* args)
{
    u8 b = args[2];
    u8 a = args[1];
    FieldGameSys* g = f_DllField_00001048();
    return sub_004EA6EC(&g->m_0c->m_1c->m_00->m_1fff8, a, b);
}

//! DllField:0x000603A4 f_DllField_000603A4
u32 f_DllField_000603A4(FieldScriptCtx* ctx, const u32* args)
{
    u16 a = args[1];
    u8 flag = args[2];
    if (flag) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    return sub_003CC834(a);
}

//! DllField:0x0005D8C0 f_DllField_0005D8C0
u32 f_DllField_0005D8C0(FieldScriptCtx* ctx, const u32* args)
{
    FieldGameSys* g = f_DllField_00001048();
    u32 a = args[1];
    void* p = g->m_0c->m_48->m_1a8;
    if (p) f_DllUSAreaFriendShip_00001128(p, a, 0, 0);
    return 0;
}

//! DllField:0x0005D650 f_DllField_0005D650
u32 f_DllField_0005D650(FieldScriptCtx* ctx, const u32* args)
{
    void* p = f_DllField_00001048()->m_0c->m_48->m_1a8;
    if (p) f_DllUSAreaFriendShip_00001128(p, 0, 0, 0);
    return 0;
}

// unmatched (index multiply 3*17 vs 51)
// f_DllField_00068450
FieldEntry* f_DllField_00068450(FieldEntryTable* t, u32 id)
{
    u32 i = id - 8;
    if (i <= 0xa4) {
        FieldEntry* e = &t->m_04[i];
        if (e->m_3c != 0) return e;
    }
    return 0;
}

extern void sub_00451008(FieldWorld* w, u32 a, u32 b);
extern void sub_0045108C(FieldWorld* w, u32 a, u32 b);

//! DllField:0x00058B78 f_DllField_00058B78
u32 f_DllField_00058B78(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    sub_00451008(f_DllField_00001048()->m_1c->m_00, a, b);
    return 0;
}

//! DllField:0x00058BBC f_DllField_00058BBC
u32 f_DllField_00058BBC(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    sub_0045108C(f_DllField_00001048()->m_1c->m_00, a, b);
    return 0;
}

extern void sub_00451120(FieldWorld* w, u32 a, u32 b);
extern void sub_004513E8(FieldWorld* w, u32 a, u32 b);

//! DllField:0x00058C00 f_DllField_00058C00
u32 f_DllField_00058C00(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    sub_00451120(f_DllField_00001048()->m_1c->m_00, a, b);
    return 0;
}

//! DllField:0x00059614 f_DllField_00059614
u32 f_DllField_00059614(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    sub_004513E8(f_DllField_00001048()->m_1c->m_00, a, b);
    return 0;
}

extern void sub_00463F28(FieldPartC* p, u32 v);
extern u8* sub_0045BD74(FieldPartD* p, u32 n);
extern void sub_004518D4(FieldWorld* w, u32 a, u32 b);
extern void f_DllUSPokecen_00000800(void* p, u32 v);
extern u32 f_DllUSPokecen_00000ABC(void* p, u32 v);
extern void f_DllField_000189E0(FieldObj164* a, void* b, void* c, u32 d);
extern FieldRes* f_DllField_0008C078(FieldMgrC* c);
extern u32 f_DllField_0008786C(void* a, u32 b, u32 c);

// unmatched (clamp scheduling)
// f_DllField_00058548
u32 f_DllField_00058548(FieldScriptCtx* ctx, const u32* args)
{
    s32 v = args[1];
    FieldGameSys* g = f_DllField_00001048();
    if (v > 12) v = 12;
    else if (v < 0) v = 0;
    sub_00463F28(&g->m_0c->m_1c->m_00->m_1fff8, v & 0xff);
    return 0;
}

//! DllField:0x0005928C f_DllField_0005928C
u32 f_DllField_0005928C(FieldScriptCtx* ctx, const u32* args)
{
    u32 n = args[1];
    FieldPartD* d = &f_DllField_00001048()->m_0c->m_1c->m_00->m_12ec;
    u8* bits = sub_0045BD74(d, d->m_04);
    bits[n >> 3] &= ~(1 << (n & 7));
    return 0;
}

//! DllField:0x0005A768 f_DllField_0005A768
u32 f_DllField_0005A768(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    sub_004518D4(f_DllField_00001048()->m_1c->m_00, a, (u16)b);
    return 0;
}

//! DllField:0x0005E960 f_DllField_0005E960
u32 f_DllField_0005E960(FieldScriptCtx* ctx, const u32* args)
{
    u32 v = args[1];
    void* p = f_DllField_00001048()->m_0c->m_48->m_1a0;
    if (p) f_DllUSPokecen_00000800(p, v);
    else sub_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0005ECB0 f_DllField_0005ECB0
u32 f_DllField_0005ECB0(FieldScriptCtx* ctx, const u32* args)
{
    u32 v = args[1];
    void* p = f_DllField_00001048()->m_0c->m_48->m_1a0;
    if (p) return f_DllUSPokecen_00000ABC(p, v);
    sub_DllField_00000330(0, 0, 0);
    return 1;
}

// unmatched (extra reg copies (inline accessor?))
// f_DllField_00058288
u32 f_DllField_00058288(FieldScriptCtx* ctx, const u32* args)
{
    FieldMgrB* h = f_DllField_00001048()->m_0c;
    FieldObj164* o = h->m_48->m_164;
    void* r = sub_004D38E0(h->m_1c->m_14, args[1]);
    f_DllField_000189E0(o, h->m_18, r, 0);
    return 0;
}

// unmatched (extra reg copies (inline accessor?))
// f_DllField_0005AF80
u32 f_DllField_0005AF80(FieldScriptCtx* ctx, const u32* args)
{
    FieldMgrC* c = f_DllField_00001048()->m_0c->m_48;
    void* r5 = f_DllField_0008C078(c)->m_36c0;
    u32 r = f_DllField_0008786C(r5, 0x1f, c->m_164->m_0c);
    return r == 0;
}

extern void sub_00451B58(FieldWorld* w, u32 a, u32 b, u32 c);
extern void sub_0045183C(FieldWorld* w, u32 a, u32 b);
extern u32 sub_0047CDB8(void* p);
extern u32 sub_004EA060(FieldPartE* p);
extern u32 sub_004D855C(void* p, u32 v);
extern u32 f_DllField_00097FAC(void* p);

//! DllField:0x0005C894 f_DllField_0005C894
u32 f_DllField_0005C894(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    sub_00451B58(f_DllField_00001048()->m_1c->m_00, a, b, 1);
    return 0;
}

//! DllField:0x00057894 f_DllField_00057894
u32 f_DllField_00057894(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u8 b = args[2];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    sub_0045183C(f_DllField_00001048()->m_1c->m_00, a, b);
    return 0;
}

// unmatched (branch layout, 4 forms tried)
// f_DllField_00070664
bool f_DllField_00070664(FieldObjD* o)
{
    FieldObjC* c = o->m_24;
    if (!c) return true;
    if (!c->m_49) return false;
    void* p = c->m_44->m_14;
    if (!p) return true;
    return sub_0047CDB8(p) != 0;
}

//! DllField:0x00060B00 f_DllField_00060B00
u32 f_DllField_00060B00(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    FieldMgrB* h = f_DllField_00001048()->m_0c;
    if (sub_004EA060(&h->m_1c->m_00->m_3418)) return sub_004D855C(h->m_1c->m_190, v);
    return 0;
}

// unmatched (this/g load order, 4 forms tried)
// f_DllField_0005BBE8
u32 f_DllField_0005BBE8(FieldScriptCtx* ctx, const u32* args)
{
    FieldGameSys* g = f_DllField_00001048();
    FieldMgrB* h = g->m_0c;
    u32 r = f_DllField_00097FAC(h->m_48->m_104);
    sub_00400294(g);
    if (!r) sub_0011F074(0, 0, 0);
    return 0;
}

extern void sub_003CCC84(void* p, u32 v, u32 f);
extern void sub_003CCC8C(void* p, u32 v, u32 f);
extern void sub_003CCC88(void* p, u32 v);
extern void sub_0045170C(FieldWorld* w, u32 a, FieldPartF* p);
extern void sub_00450EF8(FieldWorld* w, u32 a, FieldPartG* p, u32 b);

//! DllField:0x00060104 f_DllField_00060104
u32 f_DllField_00060104(FieldScriptCtx* ctx, const u32* args)
{
    u16 v = args[1];
    FieldMgrB* h = f_DllField_00001048()->m_0c;
    sub_003CCC84(h->m_1c->m_190, v, 1);
    sub_003CCC8C(h->m_1c->m_190, v, 0);
    sub_003CCC88(h->m_1c->m_190, v);
    return 0;
}

// unmatched (load order of m_1c/m_0c, 7 forms tried)
// f_DllField_0005A880
u32 f_DllField_0005A880(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    FieldGameSys* g = f_DllField_00001048();
    FieldHub* h2 = g->m_0c->m_1c;
    FieldHub* h1 = g->m_1c;
    sub_0045170C(h1->m_00, a, &h2->m_00->m_129a0);
    return 0;
}

//! DllField:0x00058AD4 f_DllField_00058AD4
u32 f_DllField_00058AD4(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    FieldGameSys* g = f_DllField_00001048();
    sub_00450EF8(g->m_1c->m_00, a, &g->m_0c->m_1c->m_00->m_3550, b);
    return 0;
}

extern void* sub_004E3870(FieldRes* r, u32 v);
extern void sub_003FE2FC(void* a, void* b);
extern void sub_003FE60C(void* a, u32 b, u32 c);
extern void sub_00450E64(FieldWorld* w, u32 a, u32 b);

// unmatched (g->m_0c/ctx load order + reg copy, 4 forms tried)
// f_DllField_0005FAE4
u32 f_DllField_0005FAE4(FieldScriptCtx* ctx, const u32* args)
{
    u32 v = args[1];
    FieldGameSys* g = f_DllField_00001048();
    FieldMgrB* h = g->m_0c;
    void* x = ctx->m_44->m_90;
    void* r = sub_004E3870(f_DllField_0008C078(h->m_48), v);
    if (r) sub_003FE2FC(x, r);
    else sub_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x000592E0 f_DllField_000592E0
u32 f_DllField_000592E0(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    sub_003FE60C(ctx->m_44->m_90, a, b);
    return 0;
}

//! DllField:0x0005B52C f_DllField_0005B52C
u32 f_DllField_0005B52C(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u16 b = args[2];
    if (a >= 8) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        sub_0012BCA4(8);
        sub_00450E64(f_DllField_00001048()->m_1c->m_00, a, b);
    }
    return 0;
}

extern void* sub_003B63DC(void* a, u32 b);
extern void sub_004512CC(FieldWorld* w, u32 a, void* b);
extern void* f_DllField_0007E840(void* p);
extern void sub_003D0048(void* a, u32 b, u32 c, u32 d, u32 e);
extern void sub_003D0038(void* a, u32 b);
extern void sub_003F6A88(FieldRes* r);
extern void sub_003FB710(FieldHub* h, u32 v);

// unmatched (m_0c/m_1c load order, 4 forms tried)
// f_DllField_0005C370
u32 f_DllField_0005C370(FieldScriptCtx* ctx, const u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    if (a >= 8) sub_DllField_00000330(0, 0, 0);
    FieldGameSys* g = f_DllField_00001048();
    FieldWorld* w = g->m_1c->m_00;
    void* r = sub_003B63DC(g->m_0c->m_1c->m_14, b);
    sub_004512CC(w, a, r);
    return 0;
}

// unmatched (zero-arg register choice, 4 forms tried)
// f_DllField_0005CE00
u32 f_DllField_0005CE00(FieldScriptCtx* ctx, const u32* args)
{
    bool flag = args[1] != 0;
    void* x = f_DllField_0007E840(f_DllField_00001048()->m_0c->m_18);
    sub_003D0048(x, 4, 0, 0, 0);
    sub_003D0038(x, flag ? 0 : 4);
    return 0;
}

//! DllField:0x0005F194 f_DllField_0005F194
u32 f_DllField_0005F194(FieldScriptCtx* ctx, const u32* args)
{
    void* x = f_DllField_0007E840(f_DllField_00001048()->m_0c->m_18);
    sub_003D0048(x, 0x1d, 0, 0, 0);
    return 0;
}

//! DllField:0x0005BDF0 f_DllField_0005BDF0
u32 f_DllField_0005BDF0(FieldMgrB* self)
{
    FieldGameSys* g = f_DllField_00001048();
    FieldMgrC* c = self->m_48;
    sub_DllField_00000330(0, 0, 0);
    if (c) sub_003F6A88(f_DllField_0008C078(c));
    else sub_DllField_00000330(0, 0, 0);
    sub_003FB710(g->m_1c, 2);
    return 1;
}

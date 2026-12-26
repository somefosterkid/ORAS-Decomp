#include "DllField/FieldSmall2.h"
#include "proto/sub_004028D0.h"
#include "proto/sub_004E46F0.h"
#include "proto/sub_00405D9C.h"
#include "proto/sub_00400DA0.h"
#include "proto/sub_003FE528.h"
#include "proto/sub_00482998.h"
#include "proto/sub_00139DA4.h"
#include "proto/sub_004028D0.h"
#include "proto/sub_0034AF0C.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_0011F074.h"
#include "DllField/FieldW73.h"
#include "gdata/DllField/DllField_FieldW73.h"

u32* sub_004E8EFC(u32 a, u32 b);
u32* sub_004E8EBC(u32 a, u32 b);
void sub_0045EF24(u32 v);
void sub_0045CEA8(u8* p, u32 v);
void sub_0045D0E4(u8* p, u32 a, u32 b);
void sub_0045D20C(u8* p, u32 a, u32 b);
FieldMgr1C* f_Mgr1C();

//! DllField:0x0009B324 f_DllField_0009B324
s32 f_DllField_0009B324(u32 a, u32 b)
{
    for (s32 i = 0; i < 15; i++) {
        if (data_DllField_000F2A8C[i].m_00 == a)
            if (data_DllField_000F2A8C[i].m_04 == b)
                return i;
    }
    return -1;
}

// unmatched (value in r1 not r0): f_DllField_00096B70 f_DllField_00096B70
void f_DllField_00096B70(FieldCmdSrc2* o)
{
    u32* p = sub_004E8EFC(o->m_0c, o->m_10);
    if (*p <= 5)
        sub_0045EF24(o->m_08->m_1ec);
}

//! DllField:0x000965AC f_DllField_000965AC
void f_DllField_000965AC(FieldCmdSrc* o)
{
    u8* base = &o->m_08->m_00->m_15394;
    u32* p = sub_004E8EBC(o->m_0c, o->m_10);
    sub_0045CEA8(base, (u8)*p);
}

//! DllField:0x0008AEB0 f_DllField_0008AEB0
void f_DllField_0008AEB0(FieldVec4E4* o, const FieldBlk12* v)
{
    o->m_4e0 = 1;
    o->m_4e4 = *v;
}

//! DllField:0x00092434 f_DllField_00092434
void f_DllField_00092434(FieldPtrChain24* o)
{
    if (o->m_24 && o->m_24->m_04 && o->m_24->m_04->m_10)
        sub_0034AF0C(o->m_24->m_04->m_10);
}


// unmatched (r1/r2 swap for the constants): f_DllField_000983F0
void f_DllField_000983F0(FieldFlag31* o)
{
    if (!o->m_31) {
        o->m_31 = 1;
        o->m_60 = 0;
        sub_004028D0(o->m_00);
    }
}

struct FieldHostA;
void f_DllField_00086780(FieldHostA* h, const FieldRecB* r, int v);
void f_DllField_0008EEE0(FieldHostA* h, const FieldRecB* r, int v);
void f_DllField_000915C8(FieldRecB* o, const FieldTriple* src);

//! DllField:0x0007F470 f_DllField_0007F470
void f_DllField_0007F470(FieldHostA* h, const FieldTriple* t)
{
    FieldRecB r;
    f_DllField_000915C8(&r, t);
    f_DllField_00086780(h, &r, 0);
}

//! DllField:0x00087E7C f_DllField_00087E7C
void f_DllField_00087E7C(FieldHostA* h, const FieldTriple* t)
{
    FieldRecB r;
    f_DllField_000915C8(&r, t);
    f_DllField_0008EEE0(h, &r, 0);
}

void sub_00393494(void* p, f32 v);
void sub_004CBC0C(void* p);
void sub_00393494(void* p);

//! DllField:0x000A01DC f_DllField_000A01DC
void f_DllField_000A01DC(FieldState04* o)
{
    if (o->m_00 & 3) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    o->m_00 = 8;
    sub_00482998(o->m_04, 0);
    sub_00393494(o->m_04, 0.0f);
}

//! DllField:0x000A0164 f_DllField_000A0164
void f_DllField_000A0164(FieldState04* o)
{
    if (o->m_00 & 3) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    o->m_00 = 0x40;
    sub_00482998(o->m_04, 0);
    sub_004CBC0C(o->m_04);
    sub_00393494(o->m_04);
}

//! DllField:0x00088C90 f_DllField_00088C90
void f_DllField_00088C90(FieldOwner1AC* o)
{
    if (o->m_1ac) {
        o->m_1ac->vf1();
        o->m_128 = 0.0f;
        o->m_1ac = 0;
        o->m_1b0 = 0;
    }
}

//! DllField:0x00087EA8 f_DllField_00087EA8
bool f_DllField_00087EA8(FieldStep1C* o, u32 a, u32 b)
{
    o->m_1c = a;
    o->m_20 = b;
    if (o->m_24)
        sub_0011F074(0, 0, 0);
    o->m_04 = 1;
    return true;
}

FieldSys0C* sub_003FE92C();
FieldObj90* sub_004E4600(FieldSys0C* s);

//! DllField:0x00096148 f_DllField_00096148
void f_DllField_00096148(FieldFlagCmd* o)
{
    FieldObj90* m = sub_004E4600(sub_003FE92C());
    FieldFlagSrc* s = o->m_04;
    void* x = m->m_90;
    sub_003FE528(x, o->m_0c, (u16)s->m_06);
    sub_003FE528(x, o->m_0e, s->m_07);
    if (o->m_04) {
        sub_00139DA4(o->m_04);
        o->m_04 = 0;
    }
}

//! DllField:0x00096768 f_DllField_00096768
void f_DllField_00096768(FieldFlagCmd* o)
{
    FieldObj90* m = sub_004E4600(sub_003FE92C());
    FieldFlagSrc* s = o->m_04;
    void* x = m->m_90;
    sub_003FE528(x, o->m_0c, (u16)s->m_06);
    sub_003FE528(x, o->m_0e, s->m_07);
    if (o->m_04) {
        sub_00139DA4(o->m_04);
        o->m_04 = 0;
    }
}

//! DllField:0x00096C6C f_DllField_00096C6C
void f_DllField_00096C6C(FieldFlagCmd* o)
{
    FieldObj90* m = sub_004E4600(sub_003FE92C());
    FieldFlagSrc* s = o->m_04;
    void* x = m->m_90;
    u32 v = 0;
    if (s->m_04 == 0)
        v = 1;
    sub_003FE528(x, o->m_0c, (u16)v);
    if (o->m_04) {
        sub_00139DA4(o->m_04);
        o->m_04 = 0;
    }
}


// unmatched (r4/r5 swap): f_DllField_00097CC8
u32 f_DllField_00097CC8(void* unused, const FieldCmdArgs* a)
{
    u16 id = a->m_04;
    void* p = sub_003FE92C()->m_18;
    if (sub_004E46F0(p, id)) {
        sub_00400DA0(p, id);
        sub_00405D9C(p);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}

//! DllField:0x000869B0 f_DllField_000869B0
void f_DllField_000869B0(FieldXform28* o)
{
    o->Clear();
    o->m_14 = 0.0f;
    o->m_18 = 0.0f;
    o->m_1c = 1.0f;
    o->m_20 = 0.0f;
    o->m_24 = 1.0f;
    o->m_28 = 0.0f;
}

void FieldXform28::Clear()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    u_14 = 0;
    u_18 = 0;
    u_1c = 0;
    u_20 = 0;
    u_24 = 0;
    u_28 = 0;
}

//! DllField:0x00088874 f_DllField_00088874
FieldInit40* f_DllField_00088874(FieldInit40* o)
{
    o->m_00 = 0;
    o->m_02 = 0;
    o->m_04 = 0.0f;
    o->m_08 = 0.0f;
    o->m_0c = 0.0f;
    o->m_10 = 0.0f;
    o->m_14 = 0.0f;
    o->m_18 = 0.0f;
    o->m_1c = 0.0f;
    o->m_20 = 0.0f;
    o->m_24 = 0.0f;
    o->m_28 = 0.0f;
    o->m_2c = 0.0f;
    o->m_30 = 0;
    o->m_34 = 0.0f;
    o->m_38 = 0xf;
    o->m_3c = 0;
    o->m_40 = 0;
    return o;
}

//! DllField:0x00081040 f_DllField_00081040
FieldSlotInner** f_DllField_00081040(FieldSlotTable* t, u32 key)
{
    for (u32 i = 0; i < 0x21; i++) {
        FieldSlotInner* s = t->m_00[i].m_40;
        if (s && (s->m_14 || s->m_1c) && s->m_00 == key)
            return &t->m_00[i].m_40;
    }
    return 0;
}

void sub_003FDEE0(void* p, u32 a, u32 b, u32 c, u32 d);

// unmatched (r5/r6 swap for the two halfwords): f_DllField_00096214 f_DllField_00096214
u32 f_DllField_00096214(void* unused, const FieldCmdArgs* a)
{
    u16 y = a->m_04;
    u16 x = a->m_08;
    u8 z = a->m_0c;
    u16 flag = a->m_10;
    if (flag != 1)
        sub_DllField_00000330(0, 0, 0);
    sub_003FDEE0(sub_003FE92C()->m_2c, 2, y, x, z);
    return 0;
}

// unmatched (r5/r6 swap): f_DllField_000974E0 f_DllField_000974E0
u32 f_DllField_000974E0(void* unused, const FieldCmdArgs* a)
{
    u16 y = a->m_04;
    u16 x = a->m_08;
    u8 z = a->m_0c;
    u16 flag = a->m_10;
    if (flag != 1)
        sub_DllField_00000330(0, 0, 0);
    sub_003FDEE0(sub_003FE92C()->m_2c, 1, y, x, z);
    return 0;
}

extern "C" FieldRow17 data_DllField_000F1E24[0x4c];

//! DllField:0x0008D428 f_DllField_0008D428
s32 f_DllField_0008D428(void* unused, u32 key)
{
    for (u32 i = 0; i < 0x4c; i++) {
        const u16* w = data_DllField_000F1E24[i].m_w;
        for (u32 j = 0; j < 10; j += 2) {
            if (w[j + 7] == key || w[j + 8] == key)
                return i;
        }
    }
    return -1;
}

void sub_0045D0E4(u8* p, u32 a, u32 b);
void sub_0045D20C(u8* p, u32 a, u32 b);

// unmatched (r4/r5 swap): f_DllField_00095248 f_DllField_00095248
void f_DllField_00095248(void* unused, const FieldCmdArgs* a)
{
    bool on = a->m_04 != 0;
    u8 v = a->m_08;
    sub_0045D0E4(&sub_003FE92C()->m_0c->m_1c->m_00->m_195e0, v, on);
}

// unmatched (r4/r5 swap): f_DllField_00095444 f_DllField_00095444
void f_DllField_00095444(void* unused, const FieldCmdArgs* a)
{
    bool on = a->m_04 != 0;
    u8 v = a->m_08;
    sub_0045D20C(&sub_003FE92C()->m_0c->m_1c->m_00->m_195e0, v, on);
}

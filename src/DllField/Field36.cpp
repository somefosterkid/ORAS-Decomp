#include "DllField/Unk_Field36.h"

//! DllField:0x00082FE4 f_DllField_00082FE4
void f_DllField_00082FE4(Unk_F36Src20* a, Unk_F36Out4* out)
{
    out->m_val = a->m_unk20;
    out->m_flag = 1;
}

// 00090578: no match yet (compare/CSE shape)

//! DllField:0x00088D3C f_DllField_00088D3C
f32 f_DllField_00088D3C(Unk_F36Has1B0* a)
{
    f32 r = 0.0f;
    if (a->m_scale)
        r = a->m_scale->m_scale;
    return r;
}

//! DllField:0x00090548 f_DllField_00090548
f32 f_DllField_00090548(Unk_F36Has1D8* a)
{
    if (!a->m_enabled)
        return 0.0f;
    return a->m_scale;
}

// 00082510: no match yet (compare/CSE shape)

//! DllField:0x00086AD4 f_DllField_00086AD4
void f_DllField_00086AD4(Unk_F36Blk0C* a, Unk_F36Block* out)
{
    out->m_m = a->m_blk.m_m;
    out->m_a = a->m_blk.m_a;
    out->m_b = a->m_blk.m_b;
    out->m_c = a->m_blk.m_c;
}

void f_DllField_000935C8(void* p, u32 v);
void f_DllField_000869B0(Unk_F36Sub* p);

//! DllField:0x0008A40C f_DllField_0008A40C
Unk_F36Sub* f_DllField_0008A40C(Unk_F36Holder1C* a)
{
    f_DllField_000935C8(a->m_obj1C, 0);
    return &a->m_sub20;
}

//! DllField:0x0008F6EC f_DllField_0008F6EC
Unk_F36Pair34* f_DllField_0008F6EC(Unk_F36Pair34* a, Unk_F36Pair p)
{
    a->m_pair = p;
    a->m_flag34 = 0;
    f_DllField_000869B0(&a->m_sub8);
    return a;
}

//! DllField:0x00090314 f_DllField_00090314
Unk_F36Pair34* f_DllField_00090314(Unk_F36Pair34* a, Unk_F36Pair p)
{
    a->m_pair = p;
    a->m_flag34 = 0;
    f_DllField_000869B0(&a->m_sub8);
    return a;
}

//! DllField:0x000A25C4 f_DllField_000A25C4
bool f_DllField_000A25C4(int x)
{
    return x == 4 || x == 0x1C || x == 0x23;
}

//! DllField:0x0008A7D8 f_DllField_0008A7D8
void f_DllField_0008A7D8(Unk_F36Scale8* a, s32* x, s32* y)
{
    f32 u = a->m_mode == 0 ? a->m_c : a->m_alt;
    *x = (s32)u;
    *y = (s32)a->m_scale;
}

//! DllField:0x0009018C f_DllField_0009018C
void f_DllField_0009018C(Unk_F36State23C* a, u16 v)
{
    if (a->m_state != 7) {
        a->m_val = v;
        a->m_flag = 1;
    }
}

//! DllField:0x0009651C f_DllField_0009651C
u32 f_DllField_0009651C(void* self, u32* args)
{
    sub_003FCC00(sub_003FE92C()->m_obj14, (u16)args[1], (u16)args[2]);
    return 0;
}

//! DllField:0x00095EE4 f_DllField_00095EE4
u32 f_DllField_00095EE4(void* self, u32* args)
{
    u16 v = args[1];
    sub_001E567C(sub_003FE92C()->m_sys0C->m_obj64, v != 0);
    return 0;
}

//! DllField:0x00095210 f_DllField_00095210
u32 f_DllField_00095210(void* self, u32* args)
{
    u16 v = args[1];
    bool b = args[2] != 0;
    sub_001E37D8(sub_003FE92C()->m_sys0C->m_obj64, (s16)v, b);
    return 0;
}

//! DllField:0x00095504 f_DllField_00095504
u32 f_DllField_00095504(void* self, u32* args)
{
    u16 v = args[1];
    Unk_F36Sys3* o = sub_003FE92C()->m_sys0C->m_obj64;
    if (o->m_flagAF0)
        return sub_001E51D8(o);
    return sub_001E480C(o, v);
}

//! DllField:0x000971CC f_DllField_000971CC
void f_DllField_000971CC(Unk_F36Owner4* a)
{
    Unk_F36BufPair* b = a->m_bufs;
    if (b->m_p0) {
        delete b->m_p0;
        b->m_p0 = 0;
    }
    if (b->m_p8) {
        delete b->m_p8;
        b->m_p8 = 0;
    }
}

//! DllField:0x000A1B94 f_DllField_000A1B94
bool f_DllField_000A1B94(int x)
{
    switch (x) {
    case 1:
    case 0x11:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x20:
        return true;
    }
    return false;
}

//! DllField:0x000879FC f_DllField_000879FC
void f_DllField_000879FC(Unk_F36Rec24* a, Unk_F36Out18* out)
{
    out->m_0 = a->m_4;
    out->m_4 = a->m_8;
    out->m_8 = a->m_c;
    out->m_c = a->m_10;
    out->m_18 = a->m_14;
    out->m_10 = a->m_20;
    out->m_14 = a->m_24;
}

//! DllField:0x000840DC f_DllField_000840DC
bool f_DllField_000840DC(Unk_F36Table8C* a, int idx, u32 val)
{
    if (idx >= 0) {
        Unk_F36Entry* e = &a->m_e[idx];
        if (e->m_idx >= 0 && e->m_val == val)
            return true;
    }
    return false;
}

//! DllField:0x000A1BCC f_DllField_000A1BCC
bool f_DllField_000A1BCC(int x)
{
    switch (x) {
    case 3:
    case 0xE:
    case 0x1B:
    case 0x1F:
    case 0x22:
        return true;
    }
    return false;
}

//! DllField:0x000A37E0 f_DllField_000A37E0
bool f_DllField_000A37E0(int x)
{
    switch (x) {
    case 0:
    case 6:
    case 7:
    case 8:
    case 0xE:
        return true;
    }
    return false;
}

//! DllField:0x00088C54 f_DllField_00088C54
void f_DllField_00088C54(Unk_F36Owner1B0* a)
{
    if (a->m_has1B4) {
        if (a->m_obj1B0)
            delete a->m_obj1B0;
        a->m_obj1B0 = 0;
        a->m_has1B4 = 0;
    }
}

//! DllField:0x0008EBAC f_DllField_0008EBAC
void f_DllField_0008EBAC(Unk_F36Pos230* a, Unk_F36Vec3I* p)
{
    a->m_pos.m_x = p->m_x;
    a->m_pos.m_y = p->m_y;
    a->m_pos.m_z = p->m_z;
    if (a->m_enabled)
        sub_003C1220(a, &a->m_pos, a->m_val244);
}

//! DllField:0x000962BC f_DllField_000962BC
u32 f_DllField_000962BC(void* self, u32* args)
{
    u32 c = args[3] != 0;
    u16 b = args[2];
    u16 a = args[1];
    sub_003FCAF8(sub_003FE92C()->m_obj14, a, b, c);
    return 0;
}

//! DllField:0x000974A0 f_DllField_000974A0
u32 f_DllField_000974A0(void* self, u32* args)
{
    u16 id = args[1];
    Unk_F36Ent* e = sub_004E4288(sub_003FE92C()->m_obj10, id);
    if (e)
        return e->m_val8;
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! DllField:0x00097560 f_DllField_00097560
s32 f_DllField_00097560(void* self, u32* args)
{
    u16 id = args[1];
    Unk_F36Ent* e = sub_004E4288(sub_003FE92C()->m_obj10, id);
    if (e)
        return e->m_s1E;
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! DllField:0x00097CC8 f_DllField_00097CC8
u32 f_DllField_00097CC8(void* self, u32* args)
{
    u16 id = args[1];
    void* o = sub_003FE92C()->m_obj18;
    if (!sub_004E46F0(o, id)) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    sub_00400DA0(o, id);
    sub_00405D9C(o);
    return 0;
}

// NOTE: the seven pickers below differ from the game only in r5/r6 (table vs count) register choice.
// Weighted random pick over a u8 percentage table; returns the chosen index.
u32 sub_0048AF80(u32 range);
static u32 f36_pick(s32 n, const u8* tbl)
{
    u32 r = sub_0048AF80(100);
    u32 sum = 0;
    for (s32 i = 0; i < n; i++) {
        sum += tbl[i];
        if (r < sum)
            return i;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
extern "C" u8 data_DllField_00141690[];
extern "C" u8 data_DllField_00141F4D[];
extern "C" u8 data_DllField_00141F59[];
extern "C" u8 data_DllField_001416B1[];
extern "C" u8 data_DllField_001416AC[];
extern "C" u8 data_DllField_00141F41[];
extern "C" u8 data_DllField_00141693[];

//! DllField:0x0009AA80 f_DllField_0009AA80
u32 f_DllField_0009AA80()
{
    return f36_pick(3, data_DllField_00141690);
}

//! DllField:0x0009AAD8 f_DllField_0009AAD8
u32 f_DllField_0009AAD8()
{
    return f36_pick(12, data_DllField_00141F4D);
}

//! DllField:0x0009B0DC f_DllField_0009B0DC
u32 f_DllField_0009B0DC()
{
    return f36_pick(15, data_DllField_00141F59);
}

//! DllField:0x0009B134 f_DllField_0009B134
u32 f_DllField_0009B134()
{
    return f36_pick(5, data_DllField_001416B1);
}

//! DllField:0x0009B18C f_DllField_0009B18C
u32 f_DllField_0009B18C()
{
    return f36_pick(5, data_DllField_001416AC);
}

//! DllField:0x0009B1E4 f_DllField_0009B1E4
u32 f_DllField_0009B1E4()
{
    return f36_pick(12, data_DllField_00141F41);
}

//! DllField:0x0009B23C f_DllField_0009B23C
u32 f_DllField_0009B23C()
{
    return f36_pick(3, data_DllField_00141693);
}

//! DllField:0x00097AA4 f_DllField_00097AA4
u32 f_DllField_00097AA4(void* self, u32* args)
{
    u16 id = args[1];
    u16 idx = args[2];
    Unk_F36Ent* e = sub_004E4288(sub_003FE92C()->m_obj10, id);
    if (e && idx < 3)
        return e->m_slot[idx].m_b;
    return 0;
}

//! DllField:0x00097BA0 f_DllField_00097BA0
u32 f_DllField_00097BA0(void* self, u32* args)
{
    u16 id = args[1];
    u16 idx = args[2];
    Unk_F36Ent* e = sub_004E4288(sub_003FE92C()->m_obj10, id);
    if (e && idx < 3)
        return e->m_slot[idx].m_a;
    return 2000;
}

//! DllField:0x00097BE8 f_DllField_00097BE8
u32 f_DllField_00097BE8(void* self, u32* args)
{
    u16 id = args[1];
    u16 idx = args[2];
    Unk_F36Ent* e = sub_004E4288(sub_003FE92C()->m_obj10, id);
    if (e && idx < 3)
        return e->m_slot[idx].m_c;
    return 0;
}

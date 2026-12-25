//@flags: fpreg
//! DllSparring:0x0000D050 sub_DllSparring_0000D050
#include "types.h"
#include "main/Assert.h"
#include "DllSparring/Unk_DllSparring_struct_0000D050.h"

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" void sub_DllSparring_0000A988(Unk_DllSparring_struct_0000D050 *self, Unk_DllSparring_struct_0000D050_Rec *rec, int flag);
extern "C" s32 *sub_DllSparring_0000DB50(Unk_DllSparring_vtable_00019378 *self, u32 arg1);

static __forceinline Unk_DllSparring_struct_0000D050_Rec *GetRecA(Unk_DllSparring_struct_0000D050_Data *d, s32 i)
{
    if (d->m_4 == 0)
        sub_DllSparring_000001D0(0, 0, 0);
    return &d->m_4[i];
}

static __forceinline Unk_DllSparring_struct_0000D050_Rec *GetRecB(Unk_DllSparring_struct_0000D050_Data *d, s32 i)
{
    if (d->m_8 == 0)
        sub_DllSparring_000001D0(0, 0, 0);
    return &d->m_8[i];
}

static __forceinline u16 GetId(const Unk_DllSparring_struct_0000D050_Rec *rec, s32 side, s32 i, s32 j)
{
    if (rec->m_1a48[side][i][j].m_6 == 0xFFFF) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    return rec->m_1a48[side][i][j].m_6;
}

static __forceinline void Register(Unk_DllSparring_struct_0000D050_List *list, s32 id, s32 num)
{
    s32 i;
    for (i = 0; i < list->m_c; i++) {
        if (list->m_0[i].m_0 == -1) {
            list->m_0[i].m_0 = id;
            for (s32 k = 0; k < num; k++)
                sub_DllSparring_0000DB50(list->m_8, id);
            break;
        }
        if (list->m_0[i].m_0 == id)
            break;
    }
    if (i >= list->m_c)
        sub_DllSparring_000001D0(0, 0, 0);
}

static __forceinline void Count(Unk_DllSparring_struct_0000D050_List *list, s32 id)
{
    s32 i;
    for (i = 0; i < list->m_c; i++) {
        if (list->m_0[i].m_0 == -1) {
            list->m_0[i].m_0 = id;
            list->m_0[i].m_4 = 1;
            break;
        }
        if (list->m_0[i].m_0 == id) {
            list->m_0[i].m_4++;
            break;
        }
    }
    if (i >= list->m_c) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
}

extern "C" void sub_DllSparring_0000D050(Unk_DllSparring_struct_0000D050 *self, s32 index) {
    Unk_DllSparring_struct_0000D050_Rec *a;
    Unk_DllSparring_struct_0000D050_Rec *b;
    s32 i;
    Unk_DllSparring_struct_0000D050_Rec *a_in;
    u16 id;
    s32 j;
    Unk_DllSparring_struct_0000D050_List *list;
    s32 k;
    a = GetRecA(self->m_160, index);
    b = GetRecB(self->m_160, index);
    for (i = 0; i < 10; i++) {
        sub_DllSparring_0000A988(self, a, a->m_670[i].m_0 != 0xFFFF);
    }
    if (a->m_d6 != 0xFFFF) {
        sub_DllSparring_0000A988(self, b, 0);
    }
    for (i = 0; i < 10; i++) {
        a_in = a;
        id = a_in->m_5a8[i].m_0;
        if (id != 0xFFFF) {
            Register(self->m_188, id, a_in->m_1e8[i].m_0 * a_in->m_1e8[i].m_c + a_in->m_1e8[i].m_0);
        }
        id = a_in->m_670[i].m_0;
        if (id != 0xFFFF) {
            Register(self->m_188, id, a_in->m_350[i].m_0 * a_in->m_350[i].m_c + a_in->m_350[i].m_0);
        }
        for (j = 0; j < a_in->m_738[0][i].m_0; j++) {
            { Unk_DllSparring_struct_0000D050_List * *g_188 = &self->m_188; Count((*g_188), GetId(a_in, 0, i, j)); }
}
        for (j = 0; j < a_in->m_738[1][i].m_0; j++) {
            Count(self->m_188, GetId(a_in, 1, i, j));
        }
    }
    list = self->m_188;
    for (i = 0; i < list->m_c; i++) {
        if (list->m_0[i].m_0 != -1) {
            for (k = 0; k < list->m_0[i].m_4; k++) {
                sub_DllSparring_0000DB50(list->m_8, list->m_0[i].m_0);
            }
            list->m_0[i].m_4 = 0;
        }
    }
    if (a->m_d6 != 0xFFFF) {
        for (i = 0; i < 10; i++) {
            id = b->m_5a8[i].m_0;
            if (id != 0xFFFF) {
                Register(self->m_188, id, b->m_1e8[i].m_c * 3);
            }
            for (j = 0; j < b->m_738[0][i].m_0; j++) {
                Register(self->m_188, GetId(b, 0, i, j), 1);
            }
        }
    }
}

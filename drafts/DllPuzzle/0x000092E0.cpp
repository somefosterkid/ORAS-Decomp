//@flags: fpreg
//! DllPuzzle:0x000092E0 sub_DllPuzzle_000092E0
#include "types.h"
#include "Unk_Rec52_DllPuzzle_000008F8.h"
#include "Unk_Rec69_DllPuzzle_000008C8.h"
#include "DllPuzzle/Unk_DllPuzzle_this_000092E0.h"
#include "DllPuzzle/Unk_DllPuzzle_rec_000092E0.h"

extern "C" u8 data_DllPuzzle_0000BEC8[];
extern "C" void sub_DllPuzzle_00000528(void *array, void *ctor, u32 size, u32 count);
extern "C" void sub_DllPuzzle_000008C8(void *host, u32 a1, Unk_Rec69_DllPuzzle_000008C8 *rec, s32 a3);
extern "C" void * sub_DllPuzzle_000008D0(void *host, s32 a1);
extern "C" u32 sub_DllPuzzle_000002C8(void *a0);
extern "C" void *sub_DllPuzzle_000008D8(u32 a0);
extern "C" u32 sub_DllPuzzle_000008E0(u32 a0, s32 a1);
extern "C" void *sub_DllPuzzle_000008E8(void *table, u32 index);
extern "C" u32 sub_DllPuzzle_000008F0(void *entry, Unk_DllPuzzle_Params_000092E0 *params);
extern "C" void sub_DllPuzzle_000008F8(void *host, u32 a1, u32 a2, s32 a3, Unk_Rec52_DllPuzzle_000008F8 *a4,
                                       Unk_Rec52_DllPuzzle_000008F8 *a5, s32 a6);
extern "C" void sub_DllPuzzle_00000900(Unk_DllPuzzle_Item_000092E0 *item);
extern "C" void sub_DllPuzzle_00000908(void *host, u32 a1, u32 a2, Unk_DllPuzzle_Item_000092E0 *item, u32 a4, s32 a5);
extern "C" void sub_DllPuzzle_00000910(void *host, u32 a1, u32 a2, u32 a3);
extern "C" void sub_DllPuzzle_00000918(void *host, f32 r, f32 g, f32 b, f32 a);
extern "C" void sub_DllPuzzle_00000920(void *host, s32 a1);

static __forceinline void InitRec(Unk_Rec69_DllPuzzle_000008C8 *rec, u32 *elem)
{
    rec->m_0[0] = 0x100;
    rec->m_0[1] = 0x20;
    rec->m_0[2] = 8;
    rec->m_0[3] = 8;
    rec->m_0[4] = 4;
    rec->m_0[5] = 0x100;
    rec->m_0[6] = 8;
    rec->m_0[7] = 8;
    rec->m_0[8] = 8;
    rec->m_0[9] = 8;
    rec->m_28 = &rec->m_40;
    rec->m_2C = 0;
    rec->m_30 = 2;
    rec->m_34 = elem;
    rec->m_38 = 0xc;
    rec->m_40 = 0x15e;
    rec->m_3C = 0;
    rec->m_44 = 1;
}

static __forceinline void InitDesc(Unk_Rec52_DllPuzzle_000008F8 *desc)
{
    desc->m_0[0] = 2;
    desc->m_4 = 0x200;
    desc->m_8 = 0x100;
    desc->m_C = 0x8058;
    desc->m_10 = 0;
    desc->m_14 = 0x20000;
    desc->m_18 = 0;
    desc->m_1C = 0;
    desc->m_20 = 0;
    desc->m_24 = 0;
    desc->m_28 = 1;
    desc->m_2C = 0x2000000;
    desc->m_30 = 0;
}

static inline void TwinHeld(Unk_DllPuzzle_Params_000092E0 params, int kHeld)
{
    params.m_14 = kHeld;
}

extern "C" void sub_DllPuzzle_000092E0(Unk_DllPuzzle_this_000092E0 *self) {
    void *r_;
    u32 id;
    void *table;
    void *entry;
    Unk_DllPuzzle_this_000092E0 *self_in;
    u32 elems[2][25];
    sub_DllPuzzle_00000528(elems, data_DllPuzzle_0000BEC8, sizeof(elems[0]), 2);
    elems[0][0] = 0x400;
    elems[0][1] = 0x400;
    elems[32][3] = 0x400;
    elems[0][4] = 0x40;
    elems[0][5] = 0x40;
    elems[0][6] = 0x40;
    elems[32][7] = 0x40;
    elems[0][8] = 0x1;
    elems[0][9] = 0x40;
    elems[0][15] = 0x400;
    elems[0][24] = 0x40;
    {
        Unk_Rec69_DllPuzzle_000008C8 rec;
        InitRec(&rec, elems[0]);
        s32 h0 = 0;
        sub_DllPuzzle_000008C8(self->m_30, self->m_C, &rec, h0);
    }
    r_ = sub_DllPuzzle_000008D0(self->m_30, 0xf1);
    static_cast<Unk_DllPuzzle_Host_000092E0 *>(self->m_30)->vf2();
    id = sub_DllPuzzle_000002C8(self->m_14);
    table = sub_DllPuzzle_000008D8(id);
    entry = sub_DllPuzzle_000008E8(table, sub_DllPuzzle_000008E0(id, 1));
    Unk_Rec52_DllPuzzle_000008F8 desc;
    InitDesc(&desc);
    Unk_DllPuzzle_Params_000092E0 params;
    params.m_0 = 0;
    params.m_4 = 1;
    params.m_8 = 0.0f;
    params.m_C = 1.0f;
    params.m_10 = 4;
    TwinHeld(params, 0);
    desc.m_20 = sub_DllPuzzle_000008F0(entry, &params);
    desc.m_18 = 0x30000;
    params.m_10 = 1;
    sub_DllPuzzle_000008F8(self->m_30, self->m_8, self->m_C, 8, &desc, &desc, 0);
    Unk_DllPuzzle_Item_000092E0 item;
    self_in = self;
    sub_DllPuzzle_00000900(&item);
    item.m_0 = 7;
    item.m_8 = 5;
    item.m_4 = 1;
    item.m_C = 0;
    sub_DllPuzzle_00000908(self_in->m_30, self_in->m_8, self_in->m_C, &item, id, 0);
    sub_DllPuzzle_00000910(self_in->m_30, self_in->m_8, self_in->m_C, id);
    sub_DllPuzzle_00000918(self_in->m_30, 0.4f, 0.4f, 0.4f, 0.0f);
    sub_DllPuzzle_00000920(self_in->m_30, 1);
}

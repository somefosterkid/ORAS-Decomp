//@flags: fpreg
//! DllFieldEventPlayer:0x00002180 sub_DllFieldEventPlayer_00002180
#include "types.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_Move2180.h"

extern "C" void sub_DllFieldEventPlayer_00000220(Unk_P2180_Vec38 *, u32, Unk_P2180_Heap *);
extern "C" s32 sub_DllFieldEventPlayer_000002F8(Unk_P2180_Field *);
extern "C" void sub_DllFieldEventPlayer_00000278(Unk_P2180_Field *, Unk_P2180_Vec38 *);
extern "C" void sub_DllFieldEventPlayer_000003A8(Unk_P2180_Vec38 *, void *);
extern "C" u32 sub_DllFieldEventPlayer_000002E0(void *);
extern "C" void *sub_DllFieldEventPlayer_000002A0(void *);
extern "C" s32 sub_DllFieldEventPlayer_000002E8(void *, u32);
extern "C" u32 sub_DllFieldEventPlayer_000003B0(Unk_P2180_Field *);
extern "C" s32 sub_DllFieldEventPlayer_000003B8(u32);
extern "C" s32 sub_DllFieldEventPlayer_000003C0(u32 *);
extern "C" void sub_DllFieldEventPlayer_000003C8(void *, void *(*)(void *), u32, u32);
extern "C" void sub_DllFieldEventPlayer_000003D0(u32 *);
extern "C" void *_ZN15Unk_P2180_EntryC1Ev(void *);
extern "C" u32 sub_DllFieldEventPlayer_00000320(Unk_P2180_Field *);
extern "C" u32 sub_DllFieldEventPlayer_00000328(Unk_P2180_Field *);
extern "C" void sub_DllFieldEventPlayer_00000370(Unk_P2180_Field *, u8);
extern "C" void sub_DllFieldEventPlayer_00000378(Unk_P2180_Field *, u8);
extern "C" void sub_DllFieldEventPlayer_00000228(Unk_P2180_Field *, u8, Unk_P2180_Vec38 *, s32);
extern "C" u8 sub_DllFieldEventPlayer_000003D8(Unk_P2180_Field *, Unk_P2180_Vec38 *, u8, s32, s32);
extern "C" s32 sub_DllFieldEventPlayer_00000280(Unk_P2180_Field *, Unk_P2180_Vec38 *, Unk_P2180_Hit *);
extern "C" void sub_DllFieldEventPlayer_000003E0(Unk_P2180_Vec38 *, u8, u8);
extern "C" void sub_DllFieldEventPlayer_000001B0(s32, s32, s32);
extern "C" u32 sub_DllFieldEventPlayer_000003E8(u32, s32);
extern "C" void sub_DllFieldEventPlayer_00000248(Unk_P2180_Vec38 *, u32, Unk_P2180_Heap *);
extern "C" void sub_DllFieldEventPlayer_000003F0(Unk_P2180_Vec38 *, Unk_P2180_Entry *, s32);
extern "C" void sub_DllFieldEventPlayer_000003F8(Unk_P2180_Vec38 *, Unk_P2180_Vec38 *);
extern "C" s32 sub_DllFieldEventPlayer_00000260(Unk_P2180_Field *, Unk_P2180_Vec38 *, Unk_P2180_Vec38 *);
extern "C" void sub_DllFieldEventPlayer_00000400(Unk_P2180_Vec38 *, Unk_P2180_Mtx *);
extern "C" f32 sub_DllFieldEventPlayer_00000250(Unk_P2180_Field *);
extern "C" s32 sub_DllFieldEventPlayer_000002F0(Unk_P2180_Field *, f32);
extern "C" void sub_DllFieldEventPlayer_000002B8(Unk_P2180_Field *, Unk_P2180_Msg *, s32);
extern "C" Unk_P2180_Entry data_DllFieldEventPlayer_00000000[8];
extern "C" u32 data_DllFieldEventPlayer_00006120;
extern "C" const u8 data_DllFieldEventPlayer_00004000[4][2];
extern "C" const u8 data_DllFieldEventPlayer_00004008[2][4];
extern "C" const s32 data_DllFieldEventPlayer_00004010[4];
extern "C" f32 data_005A4310;

static __forceinline bool Both(const u8 *state, u8 far, s32 a)
{
    if (far) {
        return state[a + 4] && state[a + 5];
    }
    return state[a] && state[a + 1];
}

static __forceinline void Send(Unk_P2180_Self *self, u16 id, Unk_P2180_Field *field)
{
    self->m_128.m_0 = id;
    self->m_128.m_2 = self->m_b8;
    self->m_128.m_3 = 1;
    sub_DllFieldEventPlayer_000002B8(field, &self->m_128, 1);
}

extern "C" s32 sub_DllFieldEventPlayer_00002180(Unk_P2180_Self *self, Unk_P2180_Field *field, void *arg2, void *arg3, Unk_P2180_Heap *heap) {
    Unk_P2180_Vec38 v0;
    u32 attr;
    u32 y;
    u32 dir;
    u32 row;
    u32 x;
    u32 a;
    u32 b;
    u8 far;
    u32 ib;
    u32 b_in;
    u32 ia;
    Unk_P2180_Field *field_in_2;
    Unk_P2180_Field *field_in;
    u32 i;
    Unk_P2180_Vec38 v2;
    Unk_P2180_Vec38 v3;
    Unk_P2180_Vec38 v8;
    Unk_P2180_Vec38 v6;
    Unk_P2180_Vec38 v4;
    Unk_P2180_Vec38 v5;
    Unk_P2180_Vec38 v1;
    Unk_P2180_Vec38 v7;
    u8 state[8];
    sub_DllFieldEventPlayer_00000220(&v0, heap->m_7c, heap);
    sub_DllFieldEventPlayer_00000220(&v1, heap->m_7c, heap);
    sub_DllFieldEventPlayer_00000220(&v2, heap->m_7c, heap);
    sub_DllFieldEventPlayer_00000220(&v3, heap->m_7c, heap);
    sub_DllFieldEventPlayer_00000220(&v4, heap->m_7c, heap);
    sub_DllFieldEventPlayer_00000220(&v5, heap->m_7c, heap);
    sub_DllFieldEventPlayer_00000220(&v6, heap->m_7c, heap);
    sub_DllFieldEventPlayer_00000220(&v7, heap->m_7c, heap);
    sub_DllFieldEventPlayer_00000220(&v8, heap->m_7c, heap);
    dir = sub_DllFieldEventPlayer_000002F8(field);
    sub_DllFieldEventPlayer_00000278(field, &v0);
    sub_DllFieldEventPlayer_000003A8(&v0, self->m_8c);
    attr = sub_DllFieldEventPlayer_000002E0(arg2);
    if (sub_DllFieldEventPlayer_000002E8(sub_DllFieldEventPlayer_000002A0(arg3), attr) == 0x1007) {
        if (!sub_DllFieldEventPlayer_000003B8(sub_DllFieldEventPlayer_000003B0(field))) {
            return 0;
        }
    }
    if (!(data_DllFieldEventPlayer_00006120 & 1) && sub_DllFieldEventPlayer_000003C0(&data_DllFieldEventPlayer_00006120)) {
        sub_DllFieldEventPlayer_000003C8(data_DllFieldEventPlayer_00000000, _ZN15Unk_P2180_EntryC1Ev, sizeof(Unk_P2180_Entry), 8);
        sub_DllFieldEventPlayer_000003D0(&data_DllFieldEventPlayer_00006120);
    }
    x = sub_DllFieldEventPlayer_00000320(field);
    y = sub_DllFieldEventPlayer_00000328(field);
    sub_DllFieldEventPlayer_00000370(field, field->m_88e);
    sub_DllFieldEventPlayer_00000378(field, field->m_88f);
    for (i = 0; i < 4; i++) {
        Unk_P2180_Hit hit;
        sub_DllFieldEventPlayer_00000228(field, i, &v3, data_DllFieldEventPlayer_00004010[i]);
        state[i] = sub_DllFieldEventPlayer_000003D8(field, &v3, i, 1, 0);
        sub_DllFieldEventPlayer_000003A8(&v3, &data_DllFieldEventPlayer_00000000[i]);
        if (!state[i]) {
            if (!sub_DllFieldEventPlayer_00000280(field, &v3, &hit) || !sub_DllFieldEventPlayer_000003B8(hit.m_0)) {
                state[i] = 2;
            }
        }
        sub_DllFieldEventPlayer_000003E0(&v3, data_DllFieldEventPlayer_00004000[i][0], data_DllFieldEventPlayer_00004000[i][1]);
        state[i + 4] = sub_DllFieldEventPlayer_000003D8(field, &v3, i, 1, 0);
        sub_DllFieldEventPlayer_000003A8(&v3, &data_DllFieldEventPlayer_00000000[i + 4]);
        if (!state[i + 4]) {
            if (!sub_DllFieldEventPlayer_00000280(field, &v3, &hit) || !sub_DllFieldEventPlayer_000003B8(hit.m_0)) {
                state[i + 4] = 2;
            }
        }
    }
    sub_DllFieldEventPlayer_00000370(field, x);
    sub_DllFieldEventPlayer_00000378(field, y);
    row = self->m_138 == 6;
    if (dir >= 4) {
        s32 h0 = 0;
        switch (dir) {
        case 4:
            if (!Both(state, data_DllFieldEventPlayer_00004008[row][0], 2)) {
                dir = 0;
            }
            if (!Both(state, data_DllFieldEventPlayer_00004008[row][2], 0)) {
                dir = 2;
            }
            break;
        case 5:
            if (!Both(state, data_DllFieldEventPlayer_00004008[row][0], 2)) {
                dir = 0;
            }
            if (!Both(state, data_DllFieldEventPlayer_00004008[row][3], 0)) {
                dir = 3;
            }
            break;
        case 6:
            if (!Both(state, data_DllFieldEventPlayer_00004008[row][1], 2)) {
                dir = 1;
            }
            if (!Both(state, data_DllFieldEventPlayer_00004008[row][2], h0)) {
                dir = 2;
            }
            break;
        case 7:
            if (!Both(state, data_DllFieldEventPlayer_00004008[row][1], 2)) {
                dir = 1;
            }
            if (!Both(state, data_DllFieldEventPlayer_00004008[row][3], 0)) {
                dir = 3;
            }
            break;
        default:
            sub_DllFieldEventPlayer_000001B0(0, 0, 0);
            break;
        }
        if (dir >= 4) {
            return 0;
        }
    }
    a = sub_DllFieldEventPlayer_000003E8(dir, -2);
    u32 row_in = row;
    b = sub_DllFieldEventPlayer_000003E8(dir, 2);
    far = data_DllFieldEventPlayer_00004008[row_in][dir];
    ib = far ? (u8)(b + 4) : b;
    b_in = b;
    ia = far ? (u8)(a + 4) : a;
    if (!state[ia]) {
        self->m_b9 = a;
        self->m_c4 = data_DllFieldEventPlayer_00000000[ia];
        self->m_ba = 1;
    } else if (!state[ib]) {
        self->m_b9 = b_in;
        self->m_c4 = data_DllFieldEventPlayer_00000000[ib];
        self->m_ba = 0;
    } else {
        return 0;
    }
    {
        Unk_P2180_Vec38 w0;
        Unk_P2180_Vec38 w1;
        sub_DllFieldEventPlayer_00000248(&w0, heap->m_7c, heap);
        sub_DllFieldEventPlayer_00000248(&w1, heap->m_7c, heap);
        sub_DllFieldEventPlayer_000003F0(&v0, &self->m_c4, 1);
        sub_DllFieldEventPlayer_000003F8(&v0, &w0);
        if (sub_DllFieldEventPlayer_00000260(field, &w0, &w1)) {
            Unk_P2180_Mtx mtx;
            sub_DllFieldEventPlayer_00000400(&w1, &mtx);
            self->m_f0 = mtx.m_0[2];
        } else {
            self->m_f0 = sub_DllFieldEventPlayer_00000250(field);
        }
    }
    field_in_2 = field;
    self->m_b8 = dir;
    field_in = field_in_2;
    if (self->m_138 != 5) {
        if (self->m_138 == 7) {
            if (self->m_b8 == sub_DllFieldEventPlayer_000002F8(field)) {
                Send(self, 0x70, field_in);
            } else {
                Send(self, 0x73, field_in);
            }
        } else {
            if (self->m_b8 == sub_DllFieldEventPlayer_000002F8(field)) {
                if (sub_DllFieldEventPlayer_000002F0(field_in, data_005A4310)) {
                    Send(self, 1, field_in);
                } else {
                    Send(self, 0xef, field_in);
                }
            } else {
                self->m_128.m_0 = 0xef;
                self->m_128.m_2 = self->m_b8;
                self->m_128.m_3 = 1;
                sub_DllFieldEventPlayer_000002B8(field_in, &self->m_128, 1);
            }
        }
    }
    return 1;
}

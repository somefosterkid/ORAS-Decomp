//@flags: fpreg
//! DllField:0x000990C4 sub_DllField_000990C4
#include "types.h"
#include "DllField/Unk_DllField_990C4.h"
#include "DllField/sub_DllField_0008F6EC.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_DllField_00004268.h"
#include "proto/sub_DllField_00004280.h"

extern "C" {
Unk_DllField_Info990C4 *sub_DllField_00004230(void *p);
void *__aeabi_vec_ctor_nocookie_nodtor(void *p, void *ctor, u32 size, u32 count);
void sub_DllField_000152F4();
f32 sub_DllField_000013F8(void *model);
void sub_DllField_0007F470(Unk_F36Pair34 *dst, const Vec3 *v);
void sub_DllField_00004260(void *model, Unk_F36Pair34 *a1, Unk_DllField_Hit990C4 *out);
void sub_DllField_00000F68(Unk_DllField_Arc990C4 *arc, u32 id);
u32 sub_DllField_00000F90(Unk_DllField_Arc990C4 *arc, u32 idx);
Unk_DllField_Ent990C4 *sub_DllField_00000F80(Unk_DllField_Arc990C4 *arc, u32 idx);
int sub_DllField_00004278(void *p);
int sub_DllField_0007DA40(Unk_DllField_Obj990C4 *self, void *kind);
void sub_DllField_00004270(void *p, Unk_DllField_Ctx7DA *ctx, void *kind);
void *sub_DllField_000030B8(void *a0, s32 a1, s32 a2);
int sub_DllField_0007D5F4(u32 a0, Unk_DllField_Rec990C4 *rec, u32 *out0, u32 *out1, void *a4, s32 a5, u32 a6, u32 a7,
                          f32 a8, u8 *a9, u32 a10) __softfp;
void sub_DllField_0007D340(Unk_DllField_Obj990C4 *self, u8 mode, Unk_DllField_Rec990C4 *rec, Unk_DllField_Pos990C4 *pos, void *kind,
                           u32 v, u32 o0, u32 o1, u32 a8);
}

static __forceinline Unk_DllField_Ent990C4 *Lookup(Unk_DllField_Obj990C4 *self, u16 key) {
    Unk_DllField_Arc990C4 arc;
    sub_DllField_00000F68(&arc, self->m_184);
    u32 size = sub_DllField_00000F90(&arc, 0);
    Unk_DllField_Ent990C4 *ent = sub_DllField_00000F80(&arc, 0);
    u32 count = size / sizeof(Unk_DllField_Ent990C4);
    u32 found = 0;
    for (u32 i = 0; i < count; i++) {
        if (ent[i].m_00 == key) {
            found = i;
            break;
        }
    }
    return &ent[found];
}

static __forceinline int Find(u32 a, u32 *out0, Unk_DllField_Rec990C4 *rec, u32 *out1, Unk_DllField_Owner990C4 *owner, int res, u16 m32, u8 m34, f32 b, u8 *base, int has) {
    void *p;
    void *cfg = owner->m_00->m_60->m_1C->m_28;
    if (!sub_DllField_00004280(cfg, 3, 0) || (p = sub_DllField_000030B8(cfg, 3, 0)) == 0) {
        return -1;
    }
    u8 m34_in = m34;
    return sub_DllField_0007D5F4(a, rec, out0, out1, p, res, m32, m34_in, b, base, has);
}

extern "C" int sub_DllField_000990C4(Unk_DllField_Obj990C4 *self) {
    Unk_DllField_Info990C4 *info = sub_DllField_00004230(self->m_00);
    Unk_DllField_Hit990C4 hits[16];
    __aeabi_vec_ctor_nocookie_nodtor(hits, (void *)sub_DllField_000152F4, sizeof(Unk_DllField_Hit990C4), 16);
    void * h9 = self->m_18->m_0C;
    f32 h1 = 1.0f;
    Unk_DllField_Src990C4 *src = self->m_20;
    u32 out[2];
    Unk_F36Pair34 pair;
    Vec3 v;
    v.Set(self->m_40.m_00 * (1.0f / 18.0f), sub_DllField_000013F8(h9) * (1.0f / 18.0f), self->m_40.m_08 * (h1 / 18.0f));
    sub_DllField_0008F6EC(&pair, src->m_7C, src);
    sub_DllField_0007F470(&pair, &v);
    sub_DllField_00004260(self->m_18->m_0C, &pair, hits);
    Unk_DllField_Kind990C4 k = hits[0].m_0C;
    void *kind = k.m_00;
    u8 mode = self->m_30;
    bool ok = false;
    switch (mode) {
    case 1:
        switch (sub_DllField_00004268(kind)) {
        case 0x1f:
        case 0x20:
        case 0x27:
        case 0x42:
            ok = true;
        }
        break;
    case 2:
        Unk_DllField_Mdl990C4 * h7 = self->m_18;
        switch (h7->m_24) {
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
            break;
        default:
            void * h10 = kind;
            switch (sub_DllField_00004268(h10)) {
            case 0x24:
            case 0x25:
            case 0x2b:
            case 0x2d:
            case 0x3d:
            case 0x41:
                ok = true;
            }
        }
        break;
    default:
        return 0;
    }
    if (!ok) {
        s32 h0 = 0;
        s32 h4 = h0;
        sub_DllField_00000330(0, h4, 0);
        return 0;
    }
    u32 val = self->m_3C;
    if (val == 0) {
        u16 key = self->m_32;
        Unk_DllField_Ent990C4 *ent = Lookup(self, key);
        s32 n = 0;
        void * h3 = self->m_00;
        if (mode == 2) {
            n = 2;
        }
        if (sub_DllField_00004278(h3)) {
            n++;
        }
        val = ent->m_04[n];
        if ((s16)val == 0) {
            s32 h2 = 0;
            sub_DllField_00000330(h2, (u8)h2, h2);
            val = 1;
        }
    }
    self->m_40.m_04 = k.m_04;
    Unk_DllField_Ctx7DA *ctx = self->m_2C;
    Unk_DllField_Owner990C4 *owner = self->m_24;
    Unk_DllField_Rec990C4 rec = {0, 0, 0, 0, 0};
    int res = sub_DllField_0007DA40(self, kind);
    if (res != 6) {
        sub_DllField_00004270(self->m_00, ctx, kind);
        Unk_DllField_Ctx7DA * h8 = ctx;
        Unk_DllField_Holder7DA *holder = h8->m_1C;
        u32 a98 = info->m_98;
        Unk_DllField_Info990C4 * h5 = info;
        f32 a4 = h5->m_A4;
        int r = Find(a98, &out[0], &rec, &out[1], owner, res, self->m_32, self->m_34, a4, holder->m_00 + 0x13648, sub_DllField_00004278(self->m_00) != 0);
        if (rec.m_04) {
            s8 h11 = self->m_38;
            rec.m_04 = h11;
        }
        if (r == 1) {
            u32 h6 = out[1];
            sub_DllField_0007D340(self, mode, &rec, &self->m_40, kind, val, out[0], h6, self->m_36);
            return 1;
        }
    }
    return 0;
}

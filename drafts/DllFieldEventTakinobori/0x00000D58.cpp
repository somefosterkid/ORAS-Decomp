//! DllFieldEventTakinobori:0x00000D58 sub_DllFieldEventTakinobori_00000D58
#include "types.h"
#include "DllFieldEventTakinobori/Unk_Takinobori_00000D58.h"

extern "C" {
void sub_DllFieldEventTakinobori_00000180(void *, s32);
void sub_DllFieldEventTakinobori_00000188(Unk_Takinobori_Obj98 *, Unk_Takinobori_Rec26 *);
void sub_DllFieldEventTakinobori_00000190(Unk_Takinobori_Obj98 *, const Unk_Takinobori_Rec26 *, u32);
void sub_DllFieldEventTakinobori_00000198(Unk_Takinobori_Sub6C0 *, Unk_Takinobori_Vec3 *);
void sub_DllFieldEventTakinobori_000001A8(Unk_Takinobori_Rec10 *);
void sub_DllFieldEventTakinobori_000001B0(Unk_Takinobori_Obj98 *, Unk_Takinobori_Rec10 *);
Unk_Takinobori_Info *sub_DllFieldEventTakinobori_000001B8(Unk_Takinobori_Obj18 *);
void sub_DllFieldEventTakinobori_000001C0(void *, s32, s32, f32);
s32 sub_DllFieldEventTakinobori_000001C8(void *);
void sub_DllFieldEventTakinobori_000001D0(s32, s32, s32, s32);
void sub_DllFieldEventTakinobori_000001D8(Unk_Takinobori_Tmp *, void *, void *);
void sub_DllFieldEventTakinobori_000001E0(Unk_Takinobori_Tmp *, Unk_Takinobori_Vec3 *);
void sub_DllFieldEventTakinobori_000001E8(void *, Unk_Takinobori_Tmp *);
void sub_DllFieldEventTakinobori_000001F0(void *);
void sub_DllFieldEventTakinobori_000001F8(s32, s32, s32);
void sub_DllFieldEventTakinobori_00000200(const char *);
void sub_DllFieldEventTakinobori_00000208(Unk_Takinobori_Obj98 *, s32);
f32 sub_DllFieldEventTakinobori_00000210(void *);
void sub_DllFieldEventTakinobori_00000218(Unk_Takinobori_Model *, Unk_Takinobori_Vec3 *);
Unk_Takinobori_Obj29E *sub_DllFieldEventTakinobori_00000220(void *);
void sub_DllFieldEventTakinobori_00000228(void *, Unk_Takinobori_Model *);
void sub_DllFieldEventTakinobori_00000230(void *, s32);
void sub_DllFieldEventTakinobori_00000280(Unk_Takinobori_Obj98 *, Unk_Takinobori_Vec3 *, Unk_Takinobori_Vec3 *);
void sub_DllFieldEventTakinobori_000014E8(Unk_Takinobori_00000D58 *);
s32 sub_DllFieldEventTakinobori_00001A84(Unk_Takinobori_00000D58 *);
extern const u8 data_00003015[][4];
extern const u8 data_00003029[][4];
extern const u8 data_0000303D[][4];
extern const char *const data_DllFieldEventTakinobori_00003054[];
extern const char *const data_DllFieldEventTakinobori_00003064[];
}

static __forceinline void SetMotion(Unk_Takinobori_00000D58 *self, s32 row, s32 flag)
{
    const u8 (*table)[4] = sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_10 == 1 ? data_00003015 : data_00003029;
    sub_DllFieldEventTakinobori_000001C0(self->m_20, table[row][self->m_a2], flag, 0.0f);
    sub_DllFieldEventTakinobori_000001C0(self->m_24, data_0000303D[row][self->m_a2], flag, 0.0f);
}

static __forceinline void SetPosition(Unk_Takinobori_00000D58 *self)
{
    Unk_Takinobori_Vec3 pos;
    sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, &pos);
    pos.y -= 30.0f;
    self->m_98->m_38 = pos;
}

static __forceinline void Apply(Unk_Takinobori_00000D58 *self, Unk_Takinobori_Tmp *tmp, Unk_Takinobori_Vec3 *v)
{
    sub_DllFieldEventTakinobori_000001E0(tmp, v);
    sub_DllFieldEventTakinobori_000001E8(self->m_50, tmp);
    sub_DllFieldEventTakinobori_000001F0(self->m_50);
}

extern "C" s32 sub_DllFieldEventTakinobori_00000D58(Unk_Takinobori_00000D58 *self)
{
    switch (self->m_1c) {
    case 0:
        if (sub_DllFieldEventTakinobori_00001A84(self) == 1) {
            sub_DllFieldEventTakinobori_00000180(self->m_50, 0x800);
            SetMotion(self, 0, 0);
            {
                Unk_Takinobori_Rec26 rec;
                rec.m_24 = 0;
                rec.m_25 = 0;
                sub_DllFieldEventTakinobori_00000188(self->m_98, &rec);
                rec.m_24 = 1;
                sub_DllFieldEventTakinobori_00000190(self->m_98, &rec, sizeof(rec));
            }
            {
                Unk_Takinobori_Vec3 pos;
                sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, &pos);
                pos.y -= 30.0f;
                sub_DllFieldEventTakinobori_00000280(self->m_98, &pos, &self->m_38);
            }
            {
                Unk_Takinobori_Rec10 req;
                req.m_c = 0;
                sub_DllFieldEventTakinobori_000001A8(&req);
                s32 h8 = self->m_a4;
                req.m_4 = 1;
                req.m_2 = h8;
                sub_DllFieldEventTakinobori_000001B0(self->m_98, &req);
            }
            self->m_1c++;
        }
        break;
    case 1:
        if (sub_DllFieldEventTakinobori_000001C8(self->m_20)) {
            sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, &self->m_44);
            self->m_1c++;
        }
        break;
    case 2:
        sub_DllFieldEventTakinobori_000014E8(self);
        SetMotion(self, 3, 0);
        sub_DllFieldEventTakinobori_00000200(data_DllFieldEventTakinobori_00003054[self->m_a2]);
        self->m_74[0]->v18(1);
        SetPosition(self);
        self->m_1c++;
        break;
    case 3:
        sub_DllFieldEventTakinobori_00000220(sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_c)->m_29e = 1;
        sub_DllFieldEventTakinobori_000014E8(self);
        SetPosition(self);
        if (sub_DllFieldEventTakinobori_000001C8(self->m_20)) {
            Unk_Takinobori_Vec3 v = self->m_2c;
            v.y = self->m_44.y;
            Unk_Takinobori_Obj10C * h4 = self->m_18->m_10c;
            Unk_Takinobori_Tmp tmp;
            sub_DllFieldEventTakinobori_000001D8(&tmp, h4->m_7c, self->m_18->m_10c);
            Apply(self, &tmp, &v);
            self->m_1c++;
        } else {
            Unk_Takinobori_Tmp tmp;
            f32 h7 = self->m_2c.z;
            sub_DllFieldEventTakinobori_000001D8(&tmp, self->m_18->m_10c->m_7c, self->m_18->m_10c);
            f32 t = sub_DllFieldEventTakinobori_00000210(self->m_20);
            f32 h1 = (self->m_44.y - self->m_44.y) * t;
            f32 h10 = h7 - self->m_44.z;
            f32 h6 = self->m_2c.x;
            Unk_Takinobori_Vec3 v;
            f32 part2 = self->m_44.z + (h10) * t;
            f32 part0 = self->m_44.x + (h6 - self->m_44.x) * t;
            f32 part1 = self->m_44.y + h1;
            v.x = part0;
            v.y = part1;
            v.z = part2;
            Apply(self, &tmp, &v);
        }
        return 0;
    case 4:
        {
            sub_DllFieldEventTakinobori_000014E8(self);
            const s32 &k = 1;
            {
                const u8 (*table)[4] = sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_10 == 1 ? data_00003015 : data_00003029;
                sub_DllFieldEventTakinobori_000001C0(self->m_20, table[2][self->m_a2], k, 0.0f);
                sub_DllFieldEventTakinobori_000001C0(self->m_24, data_0000303D[2][self->m_a2], 1, 0.0f);
            }
            self->m_74[0]->v18(1);
            self->m_74[0]->v53(0, 1.0f);
            self->m_74[0]->v53(1, 1.0f);
            SetPosition(self);
            Unk_Takinobori_Vec3 v;
            f32 height = self->m_58;
            sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, &v);
            Unk_Takinobori_Tmp tmp;
            sub_DllFieldEventTakinobori_000001D8(&tmp, self->m_18->m_10c->m_7c, self->m_18->m_10c);
            v.y += height;
            Apply(self, &tmp, &v);
            sub_DllFieldEventTakinobori_000001D0(0xA001A, 0, -1, 0);
            self->m_1c++;
            break;
        }
    case 5:
        {
            Unk_Takinobori_Vec3 w;
            {
                sub_DllFieldEventTakinobori_000014E8(self);
                Unk_Takinobori_Vec3 v;
                f32 height = self->m_58;
                Unk_Takinobori_Vec3 * arg1_1 = &v;
                Unk_Takinobori_Vec3 * h0 = arg1_1;
                sub_DllFieldEventTakinobori_00000198(&self->m_54->m_6c0, h0);
                Unk_Takinobori_Tmp tmp;
                Unk_Takinobori_Obj18 * h5 = self->m_18;
                sub_DllFieldEventTakinobori_000001D8(&tmp, h5->m_10c->m_7c, self->m_18->m_10c);
                v.y += height;
                Apply(self, &tmp, &v);
                SetPosition(self);
                if (self->m_2c.y >= v.y) {
                    sub_DllFieldEventTakinobori_000001F8(0xA001A, 0, -1);
                    Unk_Takinobori_Obj54 * h2 = self->m_54;
                    sub_DllFieldEventTakinobori_00000198(&h2->m_6c0, &w);
                    Unk_Takinobori_Tmp tmp2;
                    sub_DllFieldEventTakinobori_000001D8(&tmp2, self->m_18->m_10c->m_7c, self->m_18->m_10c);
                    w.y = self->m_2c.y;
                    Apply(self, &tmp2, &w);
                    self->m_1c++;
                }
                break;
            }
        }
    case 6:
        SetMotion(self, 4, 0);
        self->m_74[1]->v18(1);
        sub_DllFieldEventTakinobori_00000218(self->m_74[1], &self->m_2c);
        self->m_74[1]->v53(0, 1.0f);
        self->m_74[1]->v53(1, 1.0f);
        self->m_74[1]->v53(2, 1.0f);
        self->m_74[0]->v18(0);
        sub_DllFieldEventTakinobori_00000200(data_DllFieldEventTakinobori_00003064[self->m_a2]);
        sub_DllFieldEventTakinobori_00000208(self->m_98, 0x19);
        self->m_1c++;
    case 7:
        sub_DllFieldEventTakinobori_00000220(sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_c)->m_29e = 1;
        if (sub_DllFieldEventTakinobori_000001C8(self->m_20)) {
            for (s32 i = 0; i < 2; i++) {
                sub_DllFieldEventTakinobori_00000228(self->m_84, self->m_74[i]);
            }
            self->m_1c++;
        }
        break;
    case 8:
        sub_DllFieldEventTakinobori_00000230(self->m_50, 0x800);
        return 1;
    }
    return 0;
}

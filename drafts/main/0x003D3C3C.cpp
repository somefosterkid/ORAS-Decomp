//@flags: fpreg
//! 0x003D3C3C sub_main_003D3C3C
#include <stdlib.h>
#include "types.h"
#include "main/Unk_sub_003D3C3C.h"

extern "C" void sub_main_003F189C(Unk_sub_003D3C3C_Vec *pos, u8 *out);
extern "C" void sub_main_0019C3F0(Unk_sub_003D3C3C_Record *rec, u8 *src, s32 a2);
extern "C" void sub_main_0019C3F8(Unk_sub_003D3C3C_Record *rec, s32 x, s32 z);
extern "C" s32 sub_main_0019C400(Unk_sub_003D3C3C_Record *a, Unk_sub_003D3C3C_Record *b);
extern "C" s32 sub_main_0019C408(Unk_sub_003D3C3C_Record *rec);
extern "C" void sub_main_004DCD68(Unk_sub_003D3C3C_Model *model, Unk_sub_003D3C3C_Record *rec, u32 *out);
extern "C" void sub_main_003F1840(u32 dir, Unk_sub_003D3C3C_Vec *pos);
extern "C" u8 data_00581C4E[];
extern "C" u8 data_00581C56[];
extern "C" s16 data_00586EA8[];
extern "C" s16 data_00586EB8[];

static __forceinline u32 Turn(u32 dir, s32 step) {
    s32 count = abs(step);
    if (step < 0) {
        for (u32 i = 0; i < (u32)count; i++) {
            dir = data_00581C56[dir];
        }
    } else {
        for (u32 i = 0; i < (u32)count; i++) {
            dir = data_00581C4E[dir];
        }
    }
    return dir;
}

static __forceinline s32 GetX(const u32 &dir) {
    return dir < 8 ? data_00586EA8[dir] : 0;
}

static __forceinline s32 GetZ(u32 dir) {
    return dir < 8 ? data_00586EB8[dir] : 0;
}

static __forceinline bool HasBits(u32 flags, const u32 &mask) {
    return (mask & ~flags) == 0;
}

static __forceinline void MoveBy(Unk_sub_003D3C3C_Record *rec, s32 x, s32 z) {
    sub_main_0019C3F8(rec, x, z);
}

static __forceinline void Step(Unk_sub_003D3C3C_Model *model, u32 dir, Unk_sub_003D3C3C_Record *rec) {
    sub_main_0019C3F0(rec, model->m_bc, 1);
    MoveBy(rec, GetX(dir), GetZ(dir));
}

static __forceinline bool Clip(Unk_sub_003D3C3C_Record *from, Unk_sub_003D3C3C_Record *to) {
    return sub_main_0019C400(from, to) && sub_main_0019C408(to);
}

static __forceinline void GetAttr(Unk_sub_003D3C3C_Model *model, Unk_sub_003D3C3C_Record *from, u32 *out) {
    Unk_sub_0019C2C8_Record to(model->m_8a0->m_7c, model->m_8a0);
    if (Clip(from, &to)) {
        sub_main_004DCD68(model, &to, out);
    } else {
        *out = 0xFFFFFFFF;
    }
}

static __forceinline u32 AttrKind(u32 attr) {
    return (attr & 0xFF000000) >> 24;
}

static __forceinline bool IsBike(u8 kind) {
    return kind == 4 || kind == 0xD || kind == 0xE || kind == 0xF;
}

static __forceinline void Notify(Unk_sub_003D2D78_Owner *owner, u32 id, const u16 &arg) {
    sub_main_003DC114(owner->m_60, id, 0, arg, 0, 0, 0);
}

extern "C" void sub_main_003D3C3C(Unk_sub_003D2D78_Arg0 *self) {
  Unk_sub_003D2D78_Arg0 *self_c = self;
  Unk_sub_003D2D78_Arg0 * self_l = self_c;
    Unk_sub_003D3C3C_Actor *actor = reinterpret_cast<Unk_sub_003D3C3C_Actor *>(sub_0019C360(self_l->m_4));
    Unk_sub_003D3C3C_Model *model = actor->m_c;
    u32 base;
    {
        u8 index;
        sub_main_003F189C(&model->m_1c, &index);
        base = index;
    }
    if (base >= 4) {
        for (s32 step = -1; step < 2; step += 2) {
            Unk_sub_003D3C3C_Map *map = static_cast<Unk_sub_003D3C3C_Owner *>(self_l->m_4)->m_10c;
            Unk_sub_0019C2E8_Record from(map->m_7c, map);
            u32 dir = Turn(base, step);
            Unk_sub_003D3C3C_Record *rec = &from;
            Step(model, dir, rec);
            u32 attr;
            GetAttr(model, &from, &attr);
            if (AttrKind(attr) == 0x3F && (actor->m_24 == 4 || actor->m_24 == 0xD || actor->m_24 == 0xE || actor->m_24 == 0xF)) {
                model->m_40 = model->m_28;
                u32 dir_in = dir;
                sub_main_003F1840(dir_in, &model->m_28);
                if (!HasBits(model->m_4, 8)) {
                    model->m_34 = model->m_1c;
                    sub_main_003F1840(dir, &model->m_1c);
                }
                break;
            }
        }
    }
    Notify(self_l->m_4, 0x2752, self_l->m_2);
}

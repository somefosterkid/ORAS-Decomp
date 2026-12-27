//! 0x003D34CC sub_main_003D34CC
#include <stdlib.h>
#include <string.h>
#include "types.h"
#include "main/Unk_sub_003D34CC.h"

extern s16 data_00586EA8[];
extern s16 data_00586EB8[];
extern u8 data_00581C4E[];
extern u8 data_00581C56[];

extern "C" Unk_sub_003D3C3C_Actor *sub_main_0019C360(Unk_sub_003D3C3C_Owner *obj);
extern "C" u32 sub_main_004EA060(Unk_sub_004EA15C_Arg0 p);
extern "C" void sub_main_0019BF60(Unk_sub_003D3C3C_Owner *obj);
extern "C" void sub_main_003F189C(void *p, u8 *out);
extern "C" void sub_main_0019C2D0(Unk_sub_003D3C3C_Record *ray, void *pos, s32 n);
extern "C" void sub_main_0019C3E0(Unk_sub_003D3C3C_Record *ray, f32 x, f32 z);
extern "C" void sub_main_0019C2F0(Unk_sub_003D3C3C_Record *a, Unk_sub_003D3C3C_Record *b);
extern "C" void sub_main_0019C3E8(Unk_sub_003D3C3C_Record *ray, f32 *pos);
extern "C" s32 sub_main_0045C2EC(void *p, f32 *pos);
extern "C" s32 sub_main_0045C28C(void *p, s32 n);
extern "C" void sub_main_0019C3F0(Unk_sub_003D3C3C_Record *ray, void *pos, s32 n);
extern "C" void sub_main_004DCCF0(Unk_sub_003D3C3C_Model *m, Unk_sub_003D3C3C_Record *ray, u32 *out);
extern "C" void sub_main_0019C3F8(Unk_sub_003D3C3C_Record *ray, s32 x, s32 z);
extern "C" s32 sub_main_0019C3D8(Unk_sub_003D3C3C_Actor *a, u32 dir);
extern "C" s32 sub_main_0019C400(Unk_sub_003D3C3C_Record *a, Unk_sub_003D3C3C_Record *b);
extern "C" s32 sub_main_0019C408(Unk_sub_003D3C3C_Record *ray);
extern "C" void sub_main_004DCD68(Unk_sub_003D3C3C_Model *m, Unk_sub_003D3C3C_Record *ray, u32 *out);
extern "C" Unk_sub_003D34CC_Info *sub_main_004D85F8(void *p, s32 n);
extern "C" s32 sub_main_004EAF38(void *p);
extern "C" u16 sub_main_003D3130(Unk_sub_003D3C3C_Owner *obj, u32 dir);
extern "C" s32 sub_main_004E8938(void *p, u32 v);
extern "C" s32 sub_main_003DC828(Unk_sub_003DC7F0_Arg0 *f, u32 n);
extern "C" s32 sub_main_0019C380(Unk_sub_003D3C3C_Actor *a);

static __forceinline s32 StepX(u32 dir)
{
    return dir < 8 ? data_00586EA8[dir] : 0;
}
static __forceinline s32 StepZ(u32 dir)
{
    return dir < 8 ? data_00586EB8[dir] : 0;
}
static __forceinline void MoveWorld(Unk_sub_003D3C3C_Record *rec, u32 dir, const f32 &scale)
{
    f32 x = StepX(dir) * 18 * scale;
    f32 z = StepZ(dir) * 18 * scale;
    sub_main_0019C3E0(rec, x, z);
}
static __forceinline void Step(s32 scale, u32 dir, Unk_sub_003D3C3C_Model *model, Unk_sub_003D3C3C_Record *rec)
{
    sub_main_0019C3F0(rec, model->m_bc, 1);
    s32 x = StepX(dir) * scale;
    s32 z = StepZ(dir) * scale;
    sub_main_0019C3F8(rec, x, z);
}
static __forceinline u32 Turn(u32 dir, s32 step)
{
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
static __forceinline bool Clip(Unk_sub_003D3C3C_Record *from, Unk_sub_003D3C3C_Record *to)
{
    return sub_main_0019C400(from, to) && sub_main_0019C408(to);
}
static __forceinline void GetAttr(Unk_sub_003D3C3C_Model *model, Unk_sub_003D3C3C_Record *from, u32 *out)
{
    Unk_sub_0019C2C8_Record to(model->m_8a0->m_7c, model->m_8a0);
    if (Clip(from, &to)) {
        sub_main_004DCD68(model, &to, out);
    } else {
        *out = 0xFFFFFFFF;
    }
}
static __forceinline u32 AttrKind(u32 attr)
{
    return (attr & 0xFF000000) >> 24;
}
static __forceinline s32 Kind(const u32 &attr)
{
    s32 kind = AttrKind(attr);
    return kind;
}
static __forceinline void SetGrid(Unk_sub_003D3C3C_Record *rec, Unk_sub_003D3C3C_Model *model)
{
    sub_main_0019C3F0(rec, model->m_bc, 1);
}
static __forceinline u32 GetBit(u32 v, const u32 &pos)
{
    return (v & (1 << pos)) >> pos;
}

static __forceinline s32 CountTurns(const u32 &to, u32 dir)
{
    s32 count = 0;
    for (u32 i = 0; i < 8; i++) {
        dir = data_00581C4E[dir];
        count++;
        if (dir == to) {
            break;
        }
    }
    if (count > 4) {
        count -= 8;
    }
    return count;
}

static __forceinline bool IsBlocked(Unk_sub_003D34CC_Out *out, f32 *pos)
{
    u8 *p = out->m_8->m_0->m_15400;
    s32 n = sub_main_0045C2EC(p, pos);
    return n < 0 || sub_main_0045C28C(p, n);
}
static __forceinline bool HasZoneFlag(Unk_sub_003DC7F0_Arg0_28 *zone)
{
    Unk_sub_003DC7F0_Arg0_28 *p = zone;
    return GetBit(sub_main_004D85F8(p, 0)->m_28, 1) != 0;
}
static __forceinline void AddFlag(Unk_sub_003D34CC_Out *out, u32 flag)
{
    out->m_4 |= flag;
}
extern "C" void sub_main_003D34CC(Unk_sub_003D3C3C_Owner *obj, Unk_sub_003D34CC_Out *out, u32 dir)
{
    memset(out, 0, sizeof(*out));
    out->m_0 = obj->m_f0;
    out->m_8 = obj->m_60->m_1c;
    Unk_sub_003D3C3C_Actor *actor = sub_main_0019C360(obj);
    out->m_c = actor->m_24;
    out->m_d = (s8)sub_main_004EA060(out->m_8->m_0->m_3418);
    Unk_sub_003D34CC_Out * out_in = out;
    sub_main_0019BF60(obj);
    {
        Unk_sub_003D3C3C_Model *mover = actor->m_c;
        if (dir == 9) {
            u8 index;
            sub_main_003F189C(&mover->m_1c, &index);
            dir = index;
        }
        Unk_sub_0019C2C8_Record front(obj->m_10c->m_7c, obj->m_10c);
        Unk_sub_0019C2E8_Record next(obj->m_10c->m_7c, obj->m_10c);
        Unk_sub_003D3C3C_Record *front_at = &front;
        sub_main_0019C2D0(front_at, mover->m_e8, 1);
        const f32 &k = 1.0f;
        MoveWorld(front_at, dir, k);
        Unk_sub_0019C3D0_Entry *entry = sub_main_0019C3D0(reinterpret_cast<u8 *>(actor), dir, 4);
        sub_main_0019C2F0(&front, &next);
        if (entry) {
            u32 code = entry->m_10;
            u32 code_in1 = code;
            if (code == 0x200B) {
                out_in->m_4 |= 1;
            } else if (code == 0x2009) {
                f32 pos[3];
                sub_main_0019C3E8(&next, pos);
                if (IsBlocked(out_in, pos)) {
                    out_in->m_4 |= 8;
                }
            } else if (code == 0x200C || code_in1 == 0x2034) {
                out_in->m_4 |= 0x10;
            }
        }
        {
            Unk_sub_0019C2E8_Record here(obj->m_10c->m_7c, obj->m_10c);
            Unk_sub_003D3C3C_Record *here_at = &here;
            SetGrid(here_at, mover);
            if (actor->m_24 == 4 || actor->m_24 == 0xD || actor->m_24 == 0xE || actor->m_24 == 0xF || actor->m_24 == 0x10 || actor->m_24 == 0x11 || actor->m_24 == 0x12 || actor->m_24 == 0x13) {
                u32 a;
                sub_main_004DCCF0(mover, &here, &a);
                if (Kind(a) == 0x41) {
                    out_in->m_4 |= 0x400;
                }
            }
        }
        if (dir >= 4) {
            for (s32 i = -1; i < 2; i += 2) {
                Unk_sub_0019C2E8_Record side(obj->m_10c->m_7c, obj->m_10c);
                u32 d = Turn(dir, i);
                Unk_sub_003D3C3C_Record *side_at = &side;
                Step(i, d, mover, side_at);
                if (sub_main_0019C3D8(actor, d)) {
                    out_in->m_4 |= 2;
                }
                u32 a;
                GetAttr(mover, &side, &a);
                if (Kind(a) == 0x3F && (actor->m_24 == 4 || actor->m_24 == 0xD || actor->m_24 == 0xE || actor->m_24 == 0xF)) {
                    out_in->m_4 |= 4;
                }
            }
        } else {
            u32 a;
            sub_main_004DCCF0(mover, &next, &a);
            if (sub_main_0019C3D8(actor, dir)) {
                out_in->m_4 |= 2;
            }
            if (Kind(a) == 0x3F && (actor->m_24 == 4 || actor->m_24 == 0xD || actor->m_24 == 0xE || actor->m_24 == 0xF)) {
                out_in->m_4 |= 4;
            }
        }
        {
        }
        Unk_sub_003DC7F0_Arg0_28 *zone = out_in->m_8->m_28;
        if (GetBit(sub_main_004D85F8(zone, 0)->m_20, 13)) {
            out_in->m_4 |= 0xA0;
        }
        if (GetBit(sub_main_004D85F8(zone, 0)->m_20, 12)) {
            out_in->m_4 |= 0x100;
        }
        if (HasZoneFlag(zone) && !sub_main_004EAF38(out_in->m_8->m_0->m_ef0)) {
            out_in->m_4 |= 0x40;
        }
    }
    out_in->m_e = 0xFFFF;
    {
        s32 turns = CountTurns(0, dir);
        if (turns >= -1 && turns <= 1) {
            u32 v = sub_main_003D3130(obj, dir);
            if (v != 0xFFFF && !sub_main_004E8938(out_in->m_8->m_0->m_20400, v)) {
                AddFlag(out_in, 0x800);
                out_in->m_e = v;
            }
        }
    }
    if (sub_main_003DC828(out_in->m_8, 0)) {
        out_in->m_4 |= 0x100;
    }
    if (sub_main_003DC828(out_in->m_8, 1)) {
        out_in->m_4 |= 8;
    }
    if (sub_main_003DC828(out_in->m_8, 2)) {
        out_in->m_4 |= 0x20;
    }
    if (!sub_main_0019C380(actor)) {
        out_in->m_4 |= 0x200;
    }
}

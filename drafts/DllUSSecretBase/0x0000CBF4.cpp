//@flags: fpreg
//! DllUSSecretBase:0x0000CBF4 sub_DllUSSecretBase_0000CBF4
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/SecretBaseEvent.h"
#include "field/Position.h"
extern "C" void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" void sub_DllUSSecretBase_000001C0(u32 a, u32 b, u32 c);
extern "C" void *sub_DllUSSecretBase_000002C0(SBField *field);
extern "C" void sub_DllUSSecretBase_000002E8(FieldAnimState *out, SBPositionContext ctx, const field::PositionRecord *rec);
extern "C" s32 sub_DllUSSecretBase_00000320(s32 *table, u16 index);
extern "C" void sub_DllUSSecretBase_00000370(FieldAnimState *out, SBPositionContext ctx);
extern "C" MoveModel *sub_DllUSSecretBase_00000780(void *mgr, u16 id, s32 a2);
extern "C" u16 sub_DllUSSecretBase_00000790(u8 index);
extern "C" bool sub_DllUSSecretBase_000007E0(u16 number);
extern "C" u8 sub_DllUSSecretBase_000007E8(u16 number);
extern "C" bool sub_DllUSSecretBase_000007F0(MoveModel *model, FieldAnimState *pos, s32 a2, f32 distance);
extern "C" Vec3 *sub_DllUSSecretBase_00008FEC(SBGoodsModelRec *model, Vec3 *offset);

static __forceinline SBGoodsObj *GetGoods(SBGoodsSetView *set, u16 index) {
    if (!(set->m_4.m_4 > index)) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
    return set->m_4.m_0[index].m_4;
}

static __forceinline void Notify(SBGoodsSetView *set, u16 index, u32 kind) {
    SBGoodsObj *obj = GetGoods(set, index);
    if (obj == 0) {
        { s32 arg1_2 = 0; s32 arg1_1 = 0; s32 arg1_0 = 0; sub_DllUSSecretBase_000001B0(arg1_0, arg1_1, arg1_2); }
    } else {
        SBSpawn spawn;
        spawn.m_0 = set->m_24->m_48;
        spawn.m_4 = sub_DllUSSecretBase_00000320(set->m_20, index);
        spawn.m_8 = set->m_20;
        spawn.m_C = index;
        spawn.m_E = set->m_14;
        spawn.m_F = 0;
        obj->m_4->vf21(kind, &spawn);
    }
}

static __forceinline void SetVector(field::PositionRecord &rec, const Vec3 &pos) {
    rec.m_type = field::POSITION_VECTOR;
    rec.m_pos.x = pos.x;
    rec.m_pos.y = pos.y;
    rec.m_pos.z = pos.z;
    rec.m_14.x = 0.0f;
    rec.m_14.y = 0.0f;
    rec.m_14.z = 1.0f;
    rec.m_20.x = 0.0f;
    rec.m_20.y = 1.0f;
    rec.m_20.z = 0.0f;
}

static __forceinline SBPositionContext MakeContext(FieldSrc7C *owner) {
    SBPositionContext ctx;
    ctx.m_0 = owner->m_p7c;
    ctx.m_4 = owner;
    return ctx;
}

static __forceinline bool FindIndex(SBGoodsSetView *set, SBGoodsObj *obj, u16 &index) {
    SBItemArray items = set->m_4;
    SBItem *item = items.m_0;
    for (u32 k = 0; k < items.m_4; k++, item++) {
        if (item->m_4 != 0 && item->m_4 == obj) {
            index = item->m_2;
            return true;
        }
    }
    return false;
}

extern "C" void sub_DllUSSecretBase_0000CBF4(Unk_DllUSSecretBase_this_0000B9BC *self) {
    if (self->m_10 == 0) {
        return;
    }
    SBPositionContext ctx = MakeContext(self->m_1C4->m_10C);
    FieldAnimState place;
    sub_DllUSSecretBase_00000370(&place, ctx);
    void *mgr = sub_DllUSSecretBase_000002C0(self->m_1C4);
    for (u32 i = 0; i < 26; i++) {
        SBGoodsObj *obj = GetGoods(self->m_2C, i);
        if (obj == 0) {
            continue;
        }
        u16 number = obj->m_4->m_4;
        if (!sub_DllUSSecretBase_000007E0(number)) {
            continue;
        }
        u16 index;
        if (!FindIndex(self->m_2C, obj, index)) {
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            continue;
        }
        u16 id = sub_DllUSSecretBase_00000790(sub_DllUSSecretBase_000007E8(number));
        Vec3 offset;
        offset.x = 0.0f;
        offset.y = 0.0f;
        offset.z = 0.0f;
        field::PositionRecord p;
        {
            const Vec3 &pos = *sub_DllUSSecretBase_00008FEC(obj->m_4, &offset);
            p.m_type = field::POSITION_VECTOR;
            p.m_pos.x = pos.x;
            p.m_pos.y = pos.y;
            p.m_pos.z = pos.z;
            p.m_14.x = 0.0f;
            p.m_14.y = 0.0f;
            p.m_14.z = 1.0f;
            p.m_20.x = 0.0f;
            p.m_20.y = 1.0f;
            p.m_20.z = 0.0f;
        }
        FieldAnimState setup;
        sub_DllUSSecretBase_000002E8(&setup, ctx, &p);
        MoveModel *model = sub_DllUSSecretBase_00000780(mgr, id, 0);
        f32 h0 = 259.2f;
        if (model != 0 && sub_DllUSSecretBase_000007F0(model, &setup, 0, h0)) {
            Notify(self->m_2C, index, 0);
        } else {
            Notify(self->m_2C, index, 1);
        }
    }
}

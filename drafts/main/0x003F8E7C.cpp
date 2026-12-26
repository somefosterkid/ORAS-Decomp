//@flags: fpreg
//! 0x003F8E7C sub_main_003F8E7C
#include "types.h"
#include "InlineCopy.h"
#include "field/mmodel/MoveModel.h"
#include "field/mmodel/Unk_MoveModel_Arg3F8E7C.h"
#include "game/Unk_GameData3F0E34.h"
#include "proto/sub_003EFA7C.h"

extern "C" {
void sub_main_003EE874(Unk_MoveModel_Probe *out, s32 a, s32 b, f32 x, f32 y);
void sub_main_003F1A58(field::mmodel::MoveModel *self, const Unk_MoveModel_Probe *probe);
s32 sub_main_0019C790(u16 a, u16 b);
s32 sub_main_0045C28C(Unk_FieldRockData *rock, s32 index);
void sub_main_0012C4B8(Unk_MoveModel_Probe *out, const Vec3 *key);
const Vec3 *sub_main_0045C1FC(Unk_FieldRockData *rock, s32 index);
}

static __forceinline void Part1(Unk_BitFlag *const &obj1, field::mmodel::MoveModel *obj2, Unk_MoveModel_Probe &probe_1) { obj1-> bits |= 0x100u ; obj2 -> sub_64 = probe_1 ; }
extern "C" void sub_main_003F8E7C(field::mmodel::MoveModel *self, const Unk_MoveModel_Arg3F8E7C *arg) {
    field::mmodel::MoveModel *self_c = self;
    s32 index;
    {
        const Unk_MoveModel_Arg3F8E7C::Where &at = arg->u;
        Unk_MoveModel_Probe moved;
        if (arg->m_24 == 0) {
            if (self_c->key_10 == 0x2009) {
                Unk_FieldRockData *rock = &self_c->ptr_8b4->m_4->m_gameData->m_15400;
                index = sub_main_0019C790(self_c->unk_0e, arg->m_0);
                if (index >= 0 && sub_main_0045C28C(rock, index) == 0) {
                    const Vec3 *src = sub_main_0045C1FC(rock, index);
                    Vec3 key;
                    key.Set(src->x, src->y, src->z);
                    Unk_MoveModel_Probe probe;
                    sub_main_0012C4B8(&probe, &key);
                    Vec3 offset;
                    offset.Set(0.0f, 0.0f, 0.0f);
                    offset.y += -36.0f;
                    Vec3 offset_in1 = offset;
                    self_c->vec_120 = offset_in1;
                    Part1(&self_c->flags_04, self_c, probe);
                    self_c->sub_90 = probe;
                    if (sub_003EFA7C(&self_c->sub_90)) {
                        self_c->flags_08.bits |= 0x04000000u;
                    }
                    self_c->sub_bc = probe;
                    if (sub_003EFA7C(&self_c->sub_bc)) {
                        self_c->flags_08.bits |= 0x04000000u;
                    }
                    Vec3 pos;
                    pos.x = src->x * 18.0f;
                    pos.x += 9.0f;
                    pos.y = src->y * 18.0f;
                    pos.z = src->z * 18.0f;
                    pos.z += 9.0f;
                    Unk_MoveModel_Probe moved;
                    sub_main_0012C4B8(&moved, &pos);
                    sub_main_003F1A58(self_c, &moved);
                    return;
                }
            }
            Vec3 key;
            f32 y = at.pos.m_2c * (1.0f / 18.0f);
            key.Set(at.pos.m_28, y, at.pos.m_2a);
            Unk_MoveModel_Probe probe;
            const Vec3 * arg1_1 = &key;
            sub_main_0012C4B8(&probe, arg1_1);
            self_c->sub_64 = probe;
            self_c->sub_90 = probe;
            if (sub_003EFA7C(&self_c->sub_90)) {
                self_c->flags_08.bits |= 0x04000000u;
            }
            self_c->sub_bc = probe;
            if (sub_003EFA7C(&self_c->sub_bc)) {
                self_c->flags_08.bits |= 0x04000000u;
            }
            Vec3 pos;
            pos.x = at.pos.m_28 * 18.0f;
            pos.x += 9.0f;
            pos.y = at.pos.m_2c;
            pos.z = at.pos.m_2a * 18.0f;
            pos.z += 9.0f;
            sub_main_0012C4B8(&moved, &pos);
            sub_main_003F1A58(self_c, &moved);
            return;
        }
        Unk_MoveModel_Probe probe;
        sub_main_003EE874(&probe, at.dir.m_28, at.dir.m_2f, at.dir.m_2c, at.dir.m_2e);
        self_c->sub_64 = probe;
        self_c->sub_90 = probe;
        if (sub_003EFA7C(&self_c->sub_90)) {
            self_c->flags_08.bits |= 0x04000000u;
        }
        self_c->sub_bc = probe;
        if (sub_003EFA7C(&self_c->sub_bc)) {
            self_c->flags_08.bits |= 0x04000000u;
        }
        {
            Unk_MoveModel_Probe scaled;
            f32 x = at.dir.m_2c * 18.0f;
            sub_main_003EE874(&scaled, at.dir.m_28, at.dir.m_2f, x, at.dir.m_2e * 18.0f);
            sub_main_003F1A58(self_c, &scaled);
        }
    }
    return;
}

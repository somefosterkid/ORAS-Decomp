//@flags: fpreg
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_000020B8.h"

extern "C" void *sub_DllUSAreaFriendShip_00000180(u32 size, s32 heap);
extern "C" void *sub_DllUSAreaFriendShip_00000188(void *mem, void (*ctor)(void *), u32 size, s32 n);
extern "C" Unk_FriendShip20B8_Mgr *sub_DllUSAreaFriendShip_00000190(Unk_FriendShip20B8_Heap *heap);
extern "C" u32 sub_DllUSAreaFriendShip_00000198(void *rnd, u32 max);
extern "C" void *sub_DllUSAreaFriendShip_000001A0(void *mgr, s32 id);
extern "C" s32 sub_DllUSAreaFriendShip_000001A8(void *obj, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllUSAreaFriendShip_000001B0(void *obj);
extern "C" void sub_DllUSAreaFriendShip_000001B8(void *mgr, s32 a, s32 b, u32 c, void *res);
extern "C" void sub_DllUSAreaFriendShip_000001C0(void *mgr, s32 a, s32 b, s32 id, Unk_FriendShip20B8_Row *row, void *res, Unk_FriendShip20B8_Anim *anim);
extern "C" void sub_DllUSAreaFriendShip_000001C8(Unk_FriendShip20B8_Model *model, const Vec3 *p);
extern "C" void *sub_DllUSAreaFriendShip_00001E98(Unk_FriendShip20B8_Self *self, u32 id);
extern "C" void data_DllUSAreaFriendShip_00000DCC(void *p);
extern "C" s32 sub_DllUSAreaFriendShip_000001D0(s32 a, s32 b, f32 c);
extern "C" void sub_DllUSAreaFriendShip_00000288(s32 id, s32 a, s32 b, s32 c);

// Builds the characters of a record: one model per entry, then the four motion sets of each of its parts.
//! DllUSAreaFriendShip:0x000020B8 sub_DllUSAreaFriendShip_000020B8
extern "C" void sub_DllUSAreaFriendShip_000020B8(Unk_FriendShip20B8_Self *self, s32 unused, s32 a, s32 b, Unk_FriendShip20B8_Data *data)
{
    Unk_FriendShip20B8_Self *self_c = self;
    if (self_c->m_c && data->m_10) {
        s32 n = data->m_4;
        void *mem = sub_DllUSAreaFriendShip_00000180(n * sizeof(Unk_FriendShip20B8_Row), self_c->m_8->m_4);
        self_c->m_4 = mem ? (Unk_FriendShip20B8_Row *)sub_DllUSAreaFriendShip_00000188(mem, data_DllUSAreaFriendShip_00000DCC, sizeof(Unk_FriendShip20B8_Row), n) : 0;
        Unk_FriendShip20B8_Mgr *mgr = sub_DllUSAreaFriendShip_00000190(self_c->m_8);
        for (s32 i = 0; i < data->m_4; i++) {
            if (data->m_10[i].m_8 != 100 && sub_DllUSAreaFriendShip_00000198(self_c->m_30, 100) > data->m_10[i].m_8) {
                continue;
            }
            void *obj = sub_DllUSAreaFriendShip_000001A0(self_c->m_c, data->m_10[i].m_0);
            if (obj) {
                Unk_FriendShip20B8_Sub *sub = mgr->m_36bc;
                if (!sub_DllUSAreaFriendShip_000001A8(obj, a, b, sub->m_2ea8, 1)) {
                    sub_DllUSAreaFriendShip_000001B0(obj);
                }
            }
            for (u32 j = 0; j < data->m_10[i].m_4; j++) {
                if (data->m_10[i].m_c) {
                    self_c->m_4[i].m_4[j] = sub_DllUSAreaFriendShip_00001E98(self_c, data->m_10[i].m_c[j].m_0);
                    sub_DllUSAreaFriendShip_000001B8(self_c->m_c, b, a, data->m_10[i].m_c[j].m_1, self_c->m_4[i].m_4[j]);
                }
                if (data->m_10[i].m_10) {
                    self_c->m_4[i].m_10[j] = sub_DllUSAreaFriendShip_00001E98(self_c, data->m_10[i].m_10[j].m_0);
                    sub_DllUSAreaFriendShip_000001B8(self_c->m_c, b, a, data->m_10[i].m_10[j].m_1, self_c->m_4[i].m_10[j]);
                }
                if (data->m_10[i].m_14) {
                    self_c->m_4[i].m_1c[j] = sub_DllUSAreaFriendShip_00001E98(self_c, data->m_10[i].m_14[j].m_0);
                    sub_DllUSAreaFriendShip_000001B8(self_c->m_c, b, a, data->m_10[i].m_14[j].m_1, self_c->m_4[i].m_1c[j]);
                }
                if (data->m_10[i].m_18) {
                    self_c->m_4[i].m_28[j] = sub_DllUSAreaFriendShip_00001E98(self_c, data->m_10[i].m_18[j].m_0);
                    sub_DllUSAreaFriendShip_000001B8(self_c->m_c, b, a, data->m_10[i].m_18[j].m_1, self_c->m_4[i].m_28[j]);
                }
            }
            {
                Unk_FriendShip20B8_Anim anim;
                anim.m_0 = data->m_10[i].m_4;
                sub_DllUSAreaFriendShip_000001C0(self_c->m_c, b, a, data->m_10[i].m_0, &self_c->m_4[i], self_c->m_4[i].m_4[0], &anim);
            }
            for (u32 j = 0; j < data->m_10[i].m_4; j++) {
                self_c->m_4[i].m_0->v108(b, self_c->m_4[i].m_4[j], 0, j, -2, 0);
                self_c->m_4[i].m_0->vd4(j, 1.0f);
                u32 frame = sub_DllUSAreaFriendShip_00000198(self_c->m_30, (u32)self_c->m_4[i].m_0->ve8(0));
                f32 start = (f32)frame;
                self_c->m_4[i].m_0->vcc(j, start);
                self_c->m_4[i].m_0->v100(1, j);
            }
            sub_DllUSAreaFriendShip_000001C8(self_c->m_4[i].m_0, &data->m_14);
            self_c->m_4[i].m_0->v48(1);
            self_c->m_4[i].m_34 = data->m_10[i].m_4;
        }
        self_c->m_14 = b;
        self_c->m_42 = data->m_0;
        self_c->m_1c = data;
        self_c->m_20 |= 1;
    }
}

// Starts the closing motion of every character that has more than "no" parts, with its sound; the second
// set is played when sub_001E80D0 answers 3, 4 or 9.
//! DllUSAreaFriendShip:0x00002A04 sub_DllUSAreaFriendShip_00002A04
extern "C" void sub_DllUSAreaFriendShip_00002A04(Unk_FriendShip20B8_Self *self, u32 no, u32 unused)
{
    if (self->m_20 != 0 && (self->m_20 & 1) && !(self->m_20 & 4) && self->m_4 != 0) {
        if (self->m_1c != 0 && self->m_1c->m_10 != 0) {
            for (s32 i = 0; i < self->m_1c->m_4; i++) {
                if (self->m_4[i].m_0 == 0) {
                    continue;
                }
                Unk_FriendShip20B8_Data *data = self->m_1c;
                if (data->m_10[i].m_4 > no) {
                    bool alt = false;
                    s32 kind = sub_DllUSAreaFriendShip_000001D0(0, 1, 100.0f);
                    switch (kind) {
                    case 3:
                    case 4:
                    case 9:
                        alt = true;
                        break;
                    default:
                        break;
                    }
                    for (u32 j = 0; j < self->m_4[i].m_34; j++) {
                        s32 motion;
                        s32 se;
                        if (alt) {
                            self->m_4[i].m_0->v108(self->m_14, self->m_4[i].m_28[j], 0, j, -2, 0);
                            motion = self->m_1c->m_10[i].m_18[j].m_2;
                            se = self->m_1c->m_10[i].m_18[j].m_8;
                        } else {
                            self->m_4[i].m_0->v108(self->m_14, self->m_4[i].m_1c[j], 0, j, -2, 0);
                            motion = self->m_1c->m_10[i].m_14[j].m_2;
                            se = self->m_1c->m_10[i].m_14[j].m_8;
                        }
                        if (se != -1) {
                            sub_DllUSAreaFriendShip_00000288(se, 0, -1, 0);
                        }
                        self->m_4[i].m_0->vcc(j, 0.0f);
                        self->m_4[i].m_0->vd4(j, 1.0f);
                        self->m_4[i].m_0->v100(motion, j);
                    }
                    self->m_4[i].m_0->v48(1);
                }
            }
        }
        self->m_20 = (self->m_20 & ~4) | 2;
    }
}

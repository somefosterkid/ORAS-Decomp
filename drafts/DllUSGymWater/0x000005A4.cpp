//@flags: fpreg
//! DllUSGymWater:0x000005A4 sub_DllUSGymWater_000005A4
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec13_DllUSGymWater_00000240.h"
#include "DllUSGymWater/Unk_GymWaterEvent_000005A4.h"

extern "C" void *sub_DllUSGymWater_00000180(Unk_GymWaterSys *sys);
extern "C" void sub_DllUSGymWater_00000190(Unk_GymWaterSpawnOut *out, s32 id, Unk_GymWaterZone *zone, Unk_GymWaterSpawn *spawn);
extern "C" void sub_DllUSGymWater_00000198(void *game, Unk_GymWaterSpawnOut *out);
extern "C" void sub_DllUSGymWater_000001A0(void *game);
extern "C" void sub_DllUSGymWater_000001A8(int id, int a, int b, int c);
extern "C" Unk_GymWaterEntry *sub_DllUSGymWater_000001C0(void *sys);
extern "C" s32 sub_DllUSGymWater_000001C8(void *game);
extern "C" Unk_GymWaterPlayer *sub_DllUSGymWater_000001D0(void *game);
extern "C" s32 sub_DllUSGymWater_000001D8(Unk_GymWaterPlayer *player);
extern "C" s32 sub_DllUSGymWater_000001E0(void *game);
extern "C" void sub_DllUSGymWater_000001E8(void *game, s32 a, s32 b);
extern "C" s32 sub_DllUSGymWater_000001F0(void *game);
extern "C" void sub_DllUSGymWater_000001F8(void *script, s32 a);
extern "C" s32 sub_DllUSGymWater_00000200(void *script);
extern "C" s32 sub_DllUSGymWater_00000208(s32 a);
extern "C" void sub_DllUSGymWater_00000210(void *script, s32 a);
extern "C" void sub_DllUSGymWater_00000218(void *game, s32 flags);
extern "C" void sub_DllUSGymWater_00000220(void *game, s32 flags);
extern "C" void sub_DllUSGymWater_00000228(Unk_GymWaterPlayer *player, s32 a);
extern "C" Unk_GymWaterField *sub_DllUSGymWater_00000230(Unk_GymWaterSys *sys);
extern "C" void sub_DllUSGymWater_00000238(Unk_GymWaterCamera *camera, Unk_GymWaterBuf *buf);
extern "C" void sub_DllUSGymWater_00000240(Unk_Rec13_DllUSGymWater_00000240 *rec);
extern "C" void sub_DllUSGymWater_00000248(Unk_GymWaterBuf *dst, const Unk_GymWaterBuf *src, u32 size);
extern "C" void sub_DllUSGymWater_00000250(Unk_GymWaterCamera *camera, Unk_Rec13_DllUSGymWater_00000240 *rec);
extern "C" void sub_DllUSGymWater_00000258(void *game, Vec3 *pos);
extern "C" void sub_DllUSGymWater_00000260(Unk_GymWaterModel *model, Vec3 *pos);
extern "C" void sub_DllUSGymWater_00000268(void *game, s32 a, s32 b, f32 c);
extern "C" void sub_DllUSGymWater_00000270(void *game);
extern "C" f32 sub_DllUSGymWater_00000278(Unk_GymWaterPlayer *player);
extern "C" void sub_DllUSGymWater_00000280(Unk_GymWaterCamera *camera, s32 a);
extern "C" s32 sub_DllUSGymWater_00000288(void *game);
extern "C" void sub_DllUSGymWater_00000290(void *script);
extern "C" void sub_DllUSGymWater_00000298(void *game);
extern "C" void sub_DllUSGymWater_000002A0(void *game, s32 flags);
extern "C" void sub_DllUSGymWater_000019F8(Unk_GymWaterObj *gym);
extern "C" void sub_DllUSGymWater_000021CC(Unk_GymWaterObj *gym);

static __forceinline Unk_GymWaterCamera *GetCamera(Unk_GymWaterSys *sys)
{
    return &sub_DllUSGymWater_00000230(sys)->m_aa0->m_1a4;
}

static __forceinline void ResetCamera(Unk_GymWaterCamera *camera)
{
    Unk_GymWaterBuf buf;
    buf.m_24 = 0;
    buf.m_25 = 0;
    sub_DllUSGymWater_00000238(camera, &buf);
    Unk_Rec13_DllUSGymWater_00000240 rec;
    rec.m_C = 0;
    sub_DllUSGymWater_00000240(&rec);
    rec.m_2 = 1;
    sub_DllUSGymWater_00000248(&camera->m_00, &buf, sizeof(buf));
    sub_DllUSGymWater_00000248(&camera->m_28, &buf, sizeof(buf));
    sub_DllUSGymWater_00000250(camera, &rec);
}

static __forceinline void ResetSlots(Unk_GymWaterField *field)
{
    field->m_bc8 = 2;
    if (field->m_e54.m_0 != -1) {
        field->m_e54.m_0 = 0;
        field->m_e54.m_1 = 0;
    }
    if (field->m_1250 != -1) {
        field->m_1250 = 0;
    }
}

extern "C" s32 sub_DllUSGymWater_000005A4(Unk_GymWaterEvent *self)
{
    Unk_GymWaterEvent * h8 = self;
    Unk_GymWaterEvent * h4 = self;
    Unk_GymWaterEvent * h1 = self;
    void *script = sub_DllUSGymWater_00000180(self->m_18);
    void *game = sub_DllUSGymWater_000001C0(self->m_18)->m_0c;
    f32 h2 = 0.0f;
    switch (self->m_20) {
    case 0:
        void * h7 = game;
        if (sub_DllUSGymWater_000001C8(game) && !sub_DllUSGymWater_000001D8(sub_DllUSGymWater_000001D0(game))) {
            sub_DllUSGymWater_000001E8(h7, 0x39, sub_DllUSGymWater_000001E0(h7));
            self->m_20++;
        }
        break;
    case 1:
        void * h5 = script;
        if (sub_DllUSGymWater_000001F0(game)) {
            sub_DllUSGymWater_000001F8(h5, 7);
            self->m_20++;
        }
        break;
    case 2:
        if (sub_DllUSGymWater_00000200(script)) {
            sub_DllUSGymWater_00000210(script, sub_DllUSGymWater_00000208(9));
            sub_DllUSGymWater_00000218(game, 0x20000);
            sub_DllUSGymWater_00000220(game, 0x800000);
            sub_DllUSGymWater_00000228(sub_DllUSGymWater_000001D0(game), 0);
            ResetCamera(GetCamera(h1->m_18));
            ResetSlots(sub_DllUSGymWater_00000230(self->m_18));
            Unk_GymWaterObj *gym = self->m_1c;
            Vec3 pos;
            sub_DllUSGymWater_00000258(sub_DllUSGymWater_000001C0(gym->m_08)->m_0c, &pos);
            gym->m_40->SetVisible(1);
            gym->m_40->SetSpeed(0, 1.0f);
            gym->m_40->SetFrame(0, h2);
            pos.x = pos.x - 9.0f;
            pos.z = pos.z + 9.0f;
            sub_DllUSGymWater_00000260(gym->m_40, &pos);
            sub_DllUSGymWater_000001A8(0xA000C, 0, -1, 0);
            self->m_20++;
        }
        break;
    case 3:
        Unk_GymWaterSpawn spawn;
        f32 h0 = 0.0f;
        void * h3 = game;
        if (self->m_1c->m_40->IsEnd(0)) {
            Vec3 pos;
            sub_DllUSGymWater_00000258(game, &pos);
            pos.y -= 216.0f;
            {
                Unk_GymWaterSpawnOut out;
                spawn.m_00 = 0;
                spawn.m_04.x = pos.x;
                Vec3 copy = spawn.m_04;
                copy.y = pos.y;
                spawn.m_04.z = pos.z;
                spawn.m_14 = 0.0f;
                spawn.m_18.Set(h0, 1.0f);
                spawn.m_20.Set(0.0f, 1.0f);
                spawn.m_28 = 0.0f;
                Unk_GymWaterZone *zone = self->m_18->m_10c;
                Unk_GymWaterSpawnOut *out_at = &out;
                sub_DllUSGymWater_00000190(out_at, zone->m_7c, zone, &spawn);
                sub_DllUSGymWater_00000198(game, out_at);
            }
            sub_DllUSGymWater_000001A0(game);
            sub_DllUSGymWater_000001D0(game)->m_29e = 1;
            sub_DllUSGymWater_00000268(h3, 0, 0, 0.0f);
            sub_DllUSGymWater_00000270(game);
            sub_DllUSGymWater_000001A8(0xA000D, 0, -1, 0);
            self->m_20++;
        }
        break;
    case 4:
        if (sub_DllUSGymWater_00000278(sub_DllUSGymWater_000001D0(game)) == 18.0f) {
            sub_DllUSGymWater_00000280(GetCamera(self->m_18), 0);
        }
        if (sub_DllUSGymWater_00000278(sub_DllUSGymWater_000001D0(game)) == 18.0f) {
            Unk_GymWaterObj *gym = self->m_1c;
            Vec3 pos;
            sub_DllUSGymWater_00000258(sub_DllUSGymWater_000001C0(gym->m_08)->m_0c, &pos);
            gym->m_18->SetVisible(1);
            pos.y += 9.0f;
            f32 h9 = 0.0f;
            sub_DllUSGymWater_00000260(gym->m_18, &pos);
            for (int i = 0; i < 3; i++) {
                gym->m_18->SetSpeed(i, 1.0f);
                gym->m_18->SetFrame(i, 0.0f);
                gym->m_18->SetAnime(0, i);
            }
            gym = self->m_1c;
            gym->m_40->SetFrame(0, h9);
            gym->m_40->SetSpeed(0, 0.0f);
            gym->m_40->SetVisible(0);
            sub_DllUSGymWater_000001A8(0xA000E, 0, -1, 0);
        }
        void * h6 = script;
        if (sub_DllUSGymWater_00000288(game)) {
            sub_DllUSGymWater_00000290(h6);
            sub_DllUSGymWater_00000298(game);
            sub_DllUSGymWater_000021CC(h8->m_1c);
            sub_DllUSGymWater_000019F8(h4->m_1c);
            sub_DllUSGymWater_000002A0(game, 0x20000);
            return 1;
        }
        break;
    }
    return 0;
}

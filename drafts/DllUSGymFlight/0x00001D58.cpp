//@flags: fpreg
//! DllUSGymFlight:0x00001D58 sub_DllUSGymFlight_00001D58
#include "types.h"
#include "Vec3.h"
#include "Vec3f.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_Rec_00000218.h"
extern const s8 data_DllUSGymFlight_00003094[];
extern const GymFlightCell *const *data_DllUSGymFlight_0000BC5C[];
extern const GymFlightRoute data_DllUSGymFlight_00003000;
extern "C" GymFlightActor *sub_DllUSGymFlight_00000180(void *);
extern "C" void sub_DllUSGymFlight_00000190(void *, Vec3f *);
extern "C" void sub_DllUSGymFlight_00001B50(Unk_DllUSGymFlightVtable_00009848 *, s32);
extern "C" s32 sub_DllUSGymFlight_00000208(void *);
extern "C" s32 sub_DllUSGymFlight_00000210(s32, s32);
extern "C" void sub_DllUSGymFlight_00000218(u8 *, s32, Unk_DllUSGymFlight_Obj_00001838 *, Unk_DllUSGymFlight_Rec_00000218 *);
extern "C" void sub_DllUSGymFlight_00000220(s32, u8 *);
extern "C" void sub_DllUSGymFlight_00000228(s32);
static __forceinline void SetRec(Unk_DllUSGymFlight_Rec_00000218 *rec, const Vec3 &pos)
{
    rec->m_0 = 0;
    rec->m_4.x = pos.x;
    rec->m_4.y = pos.y;
    rec->m_4.z = pos.z;
    rec->m_14 = Vec3Init(0.0f, 0.0f, 1.0f);
    rec->m_20 = Vec3Init(0.0f, 1.0f, 0.0f);
}

static __forceinline void PlaceCursor(s32 scene, Unk_DllUSGymFlight_Ctx_00001838 *ctx, const s32 &index)
{
    u8 out[0x38];
    Unk_DllUSGymFlight_Rec_00000218 rec;
    Unk_DllUSGymFlight_Obj_00001838 *obj = ctx->m_10c;
    s32 key = obj->m_7c;
    s32 effect = sub_DllUSGymFlight_00000210(scene, index);
    if (effect != 0) {
        SetRec(&rec, Vec3Init(0.0f, 0.0f, 0.0f));
        sub_DllUSGymFlight_00000218(out, key, obj, &rec);
        sub_DllUSGymFlight_00000220(effect, out);
        sub_DllUSGymFlight_00000228(effect);
    }
}

static __forceinline s32 ToCell(f32 v)
{
    return (s32)v / 18;
}

extern "C" bool sub_DllUSGymFlight_00001D58(Unk_DllUSGymFlightVtable_00009848 *self)
{
    const u8 floorTbl[7] = {0, 1, 2, 0, 1, 0, 1};
    Vec3f pos;
    GymFlightActor *actor = sub_DllUSGymFlight_00000180(self->m_8);
    sub_DllUSGymFlight_00000190(actor->m_c, &pos);
    s32 x = ToCell(pos.x);
    s32 x_in = x;
    s32 z = ToCell(pos.z);
    for (s32 i = 0; i < 7; i++) {
        const GymFlightCell *const *route = data_DllUSGymFlight_0000BC5C[self->m_48[i].m_type];
        if (route != 0) {
            const GymFlightCell *cells = route[floorTbl[i]];
            if (cells != 0) {
                for (s32 j = 0; j < 16; j++) {
                    if (cells[j].x == x_in && cells[j].z == z) {
                        return true;
                    }
                }
                if (self->m_48[i].m_type == 3 && !(self->m_48[i].m_8 != 0 && self->m_48[i].m_c != 0)) {
                    if (PairHas(data_DllUSGymFlight_00003000.m_entry, x_in, z)) {
                        return true;
                    }
                }
            }
        }
    }
    self->m_f1 = 0;
    self->m_f0 = 0;
    self->m_bc = -1;
    self->m_b8 = 0;
    self->m_c0 = -1;
    self->m_c4 = -1;
    self->m_c6 = 9;
    sub_DllUSGymFlight_00001B50(self, 9);
    s32 scene = sub_DllUSGymFlight_00000208(self->m_8);
    PlaceCursor(scene, self->m_8, 0);
    return false;
}

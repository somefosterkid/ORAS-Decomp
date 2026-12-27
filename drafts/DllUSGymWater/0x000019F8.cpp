//! DllUSGymWater:0x000019F8 sub_DllUSGymWater_000019F8
#include "types.h"
#include "Vec3.h"
#include "DllUSGymWater/Unk_DllUSGymWater_vtable_00003310.h"
#include "DllUSGymWater/DllUSGymWater_Floor.h"
#include "DllUSGymWater/Unk_DllUSGymWater_Mtx4C.h"

extern "C" void *sub_DllUSGymWater_00000180(void *ctx);
extern "C" void *sub_DllUSGymWater_00000188(void *res, u32 id);
extern "C" void sub_DllUSGymWater_00000190(void *mtx, void *a1, void *a2, void *xform);
extern "C" void sub_DllUSGymWater_00000198(void *obj, void *mtx);
extern "C" void sub_DllUSGymWater_000001A0(void *obj);
extern "C" u16 *sub_DllUSGymWater_00000368(void *works, u16 id);
extern "C" void sub_DllUSGymWater_00001904(Unk_DllUSGymWater_vtable_00003310 *self, u32 index, f32 value);
extern "C" UsGymWaterFloor *data_DllUSGymWater_00004B20[];
extern "C" UsGymWaterPos data_DllUSGymWater_00003020[];

static __forceinline bool IsWaterPos(s32 y, s32 x) {
    for (s32 n = 0; n < 0x24; n++) {
        if (data_DllUSGymWater_00003020[n].x == x && data_DllUSGymWater_00003020[n].y == y) {
            return true;
        }
    }
    return false;
}

extern "C" void sub_DllUSGymWater_000019F8(Unk_DllUSGymWater_vtable_00003310 *self) {
    Unk_DllUSGymWater_vtable_00003310 * self_in;
    Unk_DllUSGymWater_Mtx4C mtx;
    u8 *works = self->m_8->m_60->m_1c->m_gameData->m_13140;
    self->m_84 = 0;
    for (s32 i = 0; i < self->m_10->GetCount(); i++) {
        self->m_10->SetActive(i, true);
    }
    u32 count = 0;
    for (s32 k = 0; k < 3; k++) {
        u16 *work;
        UsGymWaterFloor *floor = data_DllUSGymWater_00004B20[k];
        work = sub_DllUSGymWater_00000368(works, floor->m_8);
        if (floor != 0 && *work != 1) {
            if (floor->m_c != 0) {
                for (s32 y = 0; y < floor->height; y++) {
                    for (s32 x = 0; x < floor->width; x++) {
                        if (IsWaterPos(floor->y + y, floor->x + x)) {
                            floor->m_c[floor->width * y + x].state = 1;
                        } else {
                            floor->m_c[floor->width * y + x].state = 0;
                            sub_DllUSGymWater_00001904(self, count, 0.0f);
                            count++;
                        }
                    }
                }
            }
            if (floor->m_14 != 0) {
                void *res = sub_DllUSGymWater_00000180(self->m_8);
                for (s32 j = 0; j < 3; j++) {
                    void *obj = sub_DllUSGymWater_00000188(res, floor->m_14[j].m_0);
                    if (obj != 0) {
                        Unk_DllUSGymWater_Xform xform;
                        f32 py = (f32)floor->m_14[j].y;
                        f32 py_in_2 = py;
                        f32 px = (f32)floor->m_14[j].x;
                        f32 pz = (f32)floor->m_14[j].z;
                        f32 py_in = py_in_2;
                        self_in = self;
                        xform.m_4 = px * 18.0f;
                        xform.m_8 = py_in;
                        xform.m_c = pz * 18.0f;
                        xform.m_0 = 0;
                        xform.m_14 = 0.0f;
                        xform.m_18 = 0.0f;
                        xform.m_1c = 1.0f;
                        xform.m_20 = 0.0f;
                        xform.m_24 = 1.0f;
                        xform.m_28 = 0.0f;
                        sub_DllUSGymWater_00000190(&mtx, self_in->m_8->m_10c->m_7c, self_in->m_8->m_10c, &xform);
                        sub_DllUSGymWater_00000198(obj, &mtx);
                        sub_DllUSGymWater_000001A0(obj);
                    }
                }
            }
            self->m_28[2 - k]->SetSpeed(0, 0.0f);
            self->m_28[2 - k]->SetFrame(0, 0.0f);
        }
    }
}

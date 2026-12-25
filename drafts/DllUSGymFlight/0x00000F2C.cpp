//@flags: fpreg
//! DllUSGymFlight:0x00000F2C sub_DllUSGymFlight_00000F2C
#include "types.h"
#include "Vec3f.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
extern const s8 data_DllUSGymFlight_00003094[];
extern const GymFlightCell *const *data_DllUSGymFlight_0000BC5C[];
extern const GymFlightRoute data_DllUSGymFlight_00003000;
extern "C" GymFlightActor *sub_DllUSGymFlight_00000180(void *);
extern "C" void sub_DllUSGymFlight_00000190(void *, Vec3f *);
extern "C" void sub_DllUSGymFlight_00001838(Unk_DllUSGymFlightVtable_00009848 *, s32, Vec3f *);
extern "C" void sub_DllUSGymFlight_00000F2C(Unk_DllUSGymFlightVtable_00009848 *self)
{
    const u8 floorTbl[7] = {0, 1, 2, 0, 1, 0, 1};
    Vec3f pos;
    GymFlightActor *actor = sub_DllUSGymFlight_00000180(self->m_8);
    sub_DllUSGymFlight_00000190(actor->m_c, &pos);
    s32 x = (s32)pos.x / 18;
    s32 x_in = x;
    s32 z = (s32)pos.z / 18;
    for (s32 i = 0; i < 7; i++) {
        if (((const GymFlightCell const **) data_DllUSGymFlight_0000BC5C[self->m_48[i].m_type]) != 0) {
            const GymFlightCell *cells = ((const GymFlightCell const **) data_DllUSGymFlight_0000BC5C[self->m_48[i].m_type])[floorTbl[i]];
            if (cells != 0) {
                for (s32 j = 0; j < 16; j++) {
                    if (cells[j].x == x_in && cells[j].z == z) {
                      self->m_c4 = i;
                        self->m_c0 = j;
                        self->m_bc = floorTbl[i];
                      self->m_b8 = &self->m_48[i];
                        if (data_DllUSGymFlight_00003094[j] != -1) {
                            Vec3f v;
                            f32 fx = ((const GymFlightCell *) (&cells[data_DllUSGymFlight_00003094[j]]))->x;
                            f32 fz = ((const GymFlightCell *) (&cells[data_DllUSGymFlight_00003094[j]]))->z;
                            v.x = fx * 18.0f;
                            v.y = 0.0f;
                            v.z = fz * 18.0f;
                            sub_DllUSGymFlight_00001838(self, 0, &v);
                        }
                        break;
                    }
                }
                if (self->m_48[i].m_type == 3 && !(self->m_48[i].m_8 != 0 && self->m_48[i].m_c != 0)) {
                    const u8 entryCell[2] = {16, 17};
                    const GymFlightCell in = data_DllUSGymFlight_00003000.m_exit.a;
                    const GymFlightCell &out = data_DllUSGymFlight_00003000.m_exit.b;
                    if (in.x == x_in && in.z == z) {
                        self->m_b8 = &self->m_48[i];
                        self->m_c0 = entryCell[0];
                        self->m_bc = floorTbl[i];
                        self->m_b8 = &self->m_48[i];
                    } else if (out.x == x_in && out.z == z) {
                        self->m_c4 = i;
                          self->m_bc = floorTbl[i];
                          self->m_b8 = &self->m_48[i];
                        self->m_c0 = entryCell[1];
                        self->m_c4 = i;
                    }
                }
            }
        }
    }
}

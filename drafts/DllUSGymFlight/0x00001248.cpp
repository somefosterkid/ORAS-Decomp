//@flags: fpreg
//! DllUSGymFlight:0x00001248 sub_DllUSGymFlight_00001248
#include "types.h"
#include "Vec3.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_Rec_00000218.h"
extern const GymFlightCell *const *data_DllUSGymFlight_0000BC5C[];
extern const GymFlightDirPaths *const *data_DllUSGymFlight_0000BC3C[];
extern "C" GymFlightActor *sub_DllUSGymFlight_00000180(void *);
extern "C" s8 sub_DllUSGymFlight_00000198(void *);
extern "C" void sub_DllUSGymFlight_00000250(u8 *, s32, Unk_DllUSGymFlight_Obj_00001838 *);
extern "C" void sub_DllUSGymFlight_00000258(u8 *, s32, Unk_DllUSGymFlight_Obj_00001838 *);
extern "C" void sub_DllUSGymFlight_00000260(u8 *, Unk_DllUSGymFlight_Rec_00000218 *, s32);
extern "C" void sub_DllUSGymFlight_00000268(void *, u8 *, GymFlightHit *);
extern "C" s32 sub_DllUSGymFlight_00000270(s32);
extern "C" s32 sub_DllUSGymFlight_00001248(Unk_DllUSGymFlightVtable_00009848 *self)
{
    void *body = sub_DllUSGymFlight_00000180(self->m_8)->m_c;
    GymFlightBlock *block = static_cast<GymFlightBlock *>(self->m_b8.m_block);
    if (block != 0) {
        __align(8) Unk_DllUSGymFlight_Rec_00000218 rec;
        u8 mtx[0x40];
        u8 setup[0x38];
        Unk_DllUSGymFlight_Obj_00001838 *obj = self->m_8->m_10c;
        sub_DllUSGymFlight_00000250(mtx, obj->m_7c, obj);
        obj = self->m_8->m_10c;
        sub_DllUSGymFlight_00000258(setup, obj->m_7c, obj);
        s8 facing = sub_DllUSGymFlight_00000198(body);
        s32 index = block->m_8;
        if (index == -1) {
            index = block->m_c;
        }
        self->m_f2 = facing;
        const GymFlightCell *const *route = data_DllUSGymFlight_0000BC5C[block->m_type];
        const GymFlightDirPaths *const *paths = data_DllUSGymFlight_0000BC3C[block->m_type];
        const GymFlightCell *cells = route != 0 ? route[self->m_b8.m_list] : 0;
        {
            const GymFlightDirPaths *dirs = paths != 0 ? paths[index] : 0;
            if (cells != 0 && dirs != 0 && self->m_b8.m_cell < 0x10) {
                const GymFlightPath *path = ((const GymFlightDirPaths) dirs[self->m_b8.m_cell]).m_dir[facing];
                if (path != 0) {
                    for (s32 i = 0; i < path->m_count; i++) {
                        const GymFlightCell cell = cells[path->m_cells[i]];
                        rec.m_0 = 0;
                        rec.m_4.x = cell.x * 18.0f;
                        rec.m_4.y = 0.0f;
                        rec.m_4.z = cell.z * 18.0f;
                        rec.m_14.x = 0.0f;
                        rec.m_14.y = 0.0f;
                        rec.m_14.z = 1.0f;
                        rec.m_20.x = 0.0f;
                        rec.m_20.y = 1.0f;
                        rec.m_20.z = 0.0f;
                        Unk_DllUSGymFlight_Rec_00000218 *rec_at = &rec;
                        sub_DllUSGymFlight_00000260(setup, rec_at, 0);
                        GymFlightHit hit;
                        u8 *setup_at = setup;
                        sub_DllUSGymFlight_00000268(body, setup_at, &hit);
                        if (sub_DllUSGymFlight_00000270(hit.m_hit) != 0) {
                            return 3;
                        }
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}

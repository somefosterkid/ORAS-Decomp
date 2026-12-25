//@flags: fpreg
//! 0x003F323C sub_main_003F323C
#include "types.h"
#include "Unk_main_vtable_005DF560.h"
#include "main/Unk_main_Nearby_003F323C.h"
#include "proto/sub_0011F074.h"

static __forceinline bool HasFlag(const u32 &flags, const u32 &bit) { return (flags & bit) == bit; }


extern "C" void sub_main_003F323C(Unk_main_vtable_005DF560 *self) {
    s32 total;
    if (HasFlag(self->m_4, 0x800) || HasFlag(self->m_8, 0x1000) || self->m_bc == 1 || self->m_8a4 == 0) {
        return;
    }
    Vec3 center;
    {
        f32 v_c8 = self->m_c8;
        center.x = self->m_c0;
        center.y = self->m_c4;
        center.z = v_c8;
    }
    s32 z = (s32)center.z;
    s32 y = (s32)center.y;
    s32 x = (s32)center.x;
    s32 z_in = z;
    if (self->m_8a4->m_2 == 0 || self->m_8a4->m_c != x || self->m_8a4->m_10 != y || self->m_8a4->m_14 != z_in) {
        s32 ids[4][4];
        s32 bx = x - 2;
        s32 bz = z_in - 2;
        s32 none[4] = {data_00586C14[173], data_00586C14[174], data_00586C14[175], data_00586C14[176]};
        s32 count[4] = {0, 0, 0, 0};
        for (u32 j = 0; j < 2; j++) {
            for (u32 i = 0; i < 2; i++) {
                Vec3 pos;
                f32 part0 = (f32)(u32)((bx + j * 4) * 18);
                f32 part1 = 0.0f;
                f32 part2 = (f32)(u32)((bz + i * 4) * 18);
                pos.x = part0;
                pos.y = part1;
                pos.z = part2;
                s32 id = sub_main_0019C588(self->m_8a0, &pos);
                if ((none[0] == id && none[1] == id && none[2] == id && none[3] == id) || id < 0) {
                    continue;
                }
                Unk_main_Object_004DCD68 *object = sub_main_0019C590(self->m_8a0, id);
                if (object == 0) {
                    continue;
                }
                if (object->m_1c4 > 4) {
                    sub_0011F074(0, 0, 0);
                }
                for (u32 n = 0; n < object->m_1c4; n++) {
                    ids[n][count[n]++] = sub_main_0019C598(object, n);
                }
            }
        }
        Unk_main_Box_003F323C box;
        f32 py = self->m_f0;
        {
            f32 pz = self->m_f4;
            box.m_min.x = ((f32) (self->m_ec)) - 36.0f;
            box.m_min.y = py - 36.0f;
            box.m_min.z = pz - 36.0f;
            f32 val = ((f32) (self->m_ec));
            box.m_max.x = val + 36.0f;
            box.m_max.y = py + 36.0f;
            box.m_max.z = pz + 36.0f;
        }
        self->m_8a4->m_1 = 0;
        total = 0;
        for (u32 k = 0; k < 4; k++) {
            self->m_8a4->m_2[k] = 0;
            if (total != 48) {
                u16 found = sub_main_0048096C(&self->m_8a4->m_18[total], 48 - total, &box, ids[k], count[k]);
                self->m_8a4->m_2[k] = found;
                if (found >= 4) {
                    self->m_8a4->m_1 = 1;
                }
                total += self->m_8a4->m_2[k];
            }
        }
        self->m_8a4->m_c = x;
        self->m_8a4->m_10 = y;
        self->m_8a4->m_14 = z_in;
    }
}

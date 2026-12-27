//@flags: fpregO2
//! DllField:0x00065C68 sub_DllField_00065C68
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllField_struct_000659C0_A2.h"
#include "DllField/Unk_DllField_struct_000659C0_A2_14.h"

extern "C" void sub_DllField_00000BF0(Unk_DllBattle_struct_0000C260_C8_C8_1F0 *camera, Vec3 *out);
extern "C" void sub_DllField_00001848(Unk_DllBattle_struct_0000C260_C8_C8_1F0 *camera, Vec3 *out);

extern "C" void sub_DllField_00003900(s32 handle, Vec3 *pos);
extern "C" f32 data_DllField_00142190[];

extern "C" void sub_DllField_00065C68(s32 unused, s32 *handle, Unk_DllField_struct_000659C0_A2 *obj)
{
    f32 z;
    Unk_DllField_struct_000659C0_A2 * h0_1 = obj;
    Unk_DllBattle_struct_0000C260_C8_C8_1F0 *camera = h0_1->m_14->m_aa4;
    Vec3 pos;
    Vec3 target;
    Unk_DllField_0009224C dir;
    sub_DllField_00000BF0(camera, &pos);
    sub_DllField_00001848(camera, &target);
    f32 x = target.x - pos.x;
    z = target.z - pos.z;
    f32 y_in = target.y - pos.y;
    dir.x = x;
    s32 h0 = 3;
    dir.y = y_in;
    dir.z = z;
    sub_DllField_0009224C(&dir, &dir);
    Unk_DllField_0009224C step = dir;
    step.x *= ((f32) data_DllField_00142190[h0]);
    step.y *= ((f32) data_DllField_00142190[h0]);
    step.z *= ((f32) data_DllField_00142190[h0]);
    s32 * handle_in = handle;
    pos.x += step.x;
    pos.y += step.y;
    pos.z += step.z;
    sub_DllField_00003900(*handle_in, &pos);
}

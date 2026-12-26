//@flags: fpreg
//! DllField:0x00029E30 sub_DllField_00029E30
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEventTurn.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/FieldBatch6751.h"
#include "DllField/sub_DllField_00000E90.h"
#include "DllField/sub_DllField_00000FD0.h"

extern "C" f32 sub_DllField_00029E30(s32, Unk_DllField_Arg_00029E30_A *a, Unk_DllField_Arg_00029E30_B *b, s32 enable) {
    f32 result = 0.0f;
    if (enable != 0) {
        Vec3 dir;
        Vec3 v = b->m_6c;
        dir.Set(v.x, 0.0f, v.z);
        if (sub_DllField_00000E90(&dir, 0, &dir) != 0) {
            Vec3 pos;
            pos.Set(a->m_18.x, 0.0f, a->m_18.z);
            sub_DllField_0009224C(&pos, &pos);
            f32 angle = FieldAcos(pos.x * dir.x + pos.y * dir.y + pos.z * dir.z);
            f32 turn = (sub_DllField_00000FD0(angle, 0.0f, data_005A5730) - 0.5f) * -2.0f;
            f32 lift = FieldAcos(v.y);
            result = lift * turn;
        }
    }
    return result;
}

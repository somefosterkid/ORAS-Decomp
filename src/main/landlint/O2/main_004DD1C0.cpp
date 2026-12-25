//@flags: O2
//! 0x004DD1C0 sub_main_004DD1C0
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/Unk_main_004FA408.h"
#include "Unk_GroupLists_004416FC.h"
#include "DllField/FieldEventTurn.h"
#include "main/sub_main_003EFA7C.h"
#include "main/sub_main_004F34B0.h"
#include "main/sub_main_003AA7C8.h"
#include "main/sub_main_00195BC0.h"

extern "C" void sub_main_004DD1C0(field::mmodel::MoveModelBase *moveModelBase, Vec3 *vec3) {
    f32 value;
    f32 value2;
    f32 value3;
    Mtx33f mtx;
    f32 value4;
    f32 value5;
    f32 angle;
    const Vec3 *vec32;

    if (vec3 == 0) {
        return;
    }
    *vec3 = moveModelBase->vec_1c;
    if ((moveModelBase->unk_e8 == 1) && (moveModelBase->m_face_f0 != 9) && (sub_main_003EFA7C(&moveModelBase->sub_e8) == 0)) {
        if ((u8) moveModelBase->m_face_f0 < 8U) {
            vec32 = &Unk_main_ModelConstants::data_0063085C[(u8) moveModelBase->m_face_f0];
        } else {
            sub_00126174(0, 0, 0);
            vec32 = &Unk_main_ModelConstants::data_0063085C[1];
        }
        value5 = vec3->x;
        value3 = vec32->x;
        value4 = vec32->z;
        value2 = vec3->z;
        f32 val = vec32->y;
        value = (value3 * value5) + (val * vec3->y) + (value4 * value2);
        f32 cross = (value4 * value5) - (value3 * value2);
        if (value >= 1.0f) {
            angle = 0.0f;
        } else if (value <= -1.0f) {
            angle = data_005A5730;
        } else {
            angle = sub_main_004F34B0(value);
        }
        if (cross < 0.0f) {
            angle = -angle;
        }
        sub_main_003AA7C8(&mtx, &moveModelBase->vec_108, angle);
        sub_main_00195BC0(vec3, &mtx, &moveModelBase->vec_fc);
    }
}

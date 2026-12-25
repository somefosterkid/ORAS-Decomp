//! DllField:0x0009DFB4 sub_DllField_0009DFB4
#include "types.h"
#include "DllField/Unk_DllField_Hit_000152F4.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_MapBlockParts.h"
#include "DllField/sub_DllField_00087E7C.h"
#include "DllField/sub_DllField_00078260.h"

extern "C" f32 sub_DllField_0009DFB4(FieldMoveMapData *arg0, const Vec3 *arg1) {
    if (arg0 == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    Unk_DllField_HitList_000152F4 hits;
    FieldMoveQuery rec_188;
    sub_DllField_00090314(&rec_188, arg0->m_7C, arg0);
    sub_DllField_00087E7C(&rec_188, arg1);
    if (sub_DllField_00078260(arg0, &rec_188, &hits, 1) != 0) {
        return hits.m_hit[0].m_10;
    }
    return -1.0f;
}

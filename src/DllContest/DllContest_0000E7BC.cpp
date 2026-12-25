//@flags: fpreg
//! DllContest:0x0000E7BC sub_DllContest_0000E7BC
#include "types.h"
#include "DllContest/Unk_ContestBatch.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"
#include "DllContest/sub_DllContest_00000468.h"
#include "DllContest/sub_DllContest_00000470.h"

extern "C" void sub_DllContest_0000E7BC(Unk_DllContestVtable_00015130* object, u32 index, Vec3 *vec3, s32 *ptr) {
    Unk_ContestPosEntry* ptr0 = object->m_100[index];
    u8 idx = ptr0->m_17c;

    switch (index) {
    case 0:
        if (!(data_DllContest_00019BF8.m_guard[0] & 1)) {
            if (sub_DllContest_00000468(&data_DllContest_00019C00) != 0) {
                data_DllContest_000000D8[0].Set(0.0f, 0.0f, 200.0f);
                data_DllContest_000000D8[1].Set(0.0f, 0.0f, 220.0f);
                data_DllContest_000000D8[2].Set(0.0f, 0.0f, 250.0f);
                sub_DllContest_00000470(&data_DllContest_00019C00);
            }
        }
        {  // needed for the match
            const Vec3 &p = data_DllContest_000000D8[idx];  // needed for the match
            vec3->x = p.x;
            vec3->y = p.y;
            vec3->z = p.z;
        }
        *ptr = 0xB4;
        break;
    case 1:
        if (!(data_DllContest_00019BF8.m_guard[1] & 1)) {
            if (sub_DllContest_00000468(&data_DllContest_00019C04) != 0) {
                data_DllContest_000000FC[0].Set(0.0f, 0.0f, -200.0f);
                data_DllContest_000000FC[1].Set(0.0f, 0.0f, -220.0f);
                data_DllContest_000000FC[2].Set(0.0f, 0.0f, -250.0f);
                sub_DllContest_00000470(&data_DllContest_00019C04);
            }
        }
        vec3->x = data_DllContest_000000FC[idx].x;
        vec3->y = data_DllContest_000000FC[idx].y;
        vec3->z = data_DllContest_000000FC[idx].z;
        *ptr = 0;
        break;
    case 2:
    case 3:
    case 4:
        if (!(data_DllContest_00019BF8.m_guard[2] & 1)) {
            if (sub_DllContest_00000468(&data_DllContest_00019C08) != 0) {
                data_DllContest_00000120[0].Set(0.0f, -1000.0f, -1000.0f);
                data_DllContest_00000120[1].Set(0.0f, -1000.0f, -1000.0f);
                data_DllContest_00000120[2].Set(0.0f, -1000.0f, -1000.0f);
                sub_DllContest_00000470(&data_DllContest_00019C08);
            }
        }
        vec3->x = data_DllContest_00000120[idx].x;
        vec3->y = data_DllContest_00000120[idx].y;
        vec3->z = data_DllContest_00000120[idx].z;
        *ptr = 0;
        break;
    default:
        break;
    }
}

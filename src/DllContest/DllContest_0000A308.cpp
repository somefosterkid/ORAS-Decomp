//@flags: fpreg
//! DllContest:0x0000A308 sub_DllContest_0000A308
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
#include "DllContest/sub_DllContest_00000208.h"
#include "DllContest/sub_DllContest_00000320.h"
#include "DllContest/sub_DllContest_00000328.h"
#include "DllContest/sub_DllContest_000004C0.h"
#include "DllContest/sub_DllContest_00000498.h"
#include "DllContest/sub_DllContest_00000330.h"

extern "C" void sub_DllContest_0000A308(Unk_DllContestVtable_000152D0* object, s32 value, s32 value2, f32 arg_s0) {
    f32 value3;
    s32 value4;
    u32 index;
    u32 index2;

    index2 = 0;
    do {
        if (data_DllContest_00014000.m_slot[index2] & value) {
            if (object->m_2b8[index2] != -1) {
                sub_DllContest_00000208(object->m_buffers14[1], object->m_2b8[index2]);
            }
            if (value2 != 6) {
                value3 = 0.0f;
                index = 0;
                do {
                    if (index2 != index && object->m_2b8[index] == index + (value2 * 4) + 0xEF) {
                        value3 = sub_DllContest_000004C0(object->m_30, object->m_2b8[index]);
                        break;
                    }
                    index += 1;
                } while (index < 4U);
                value4 = index2 + (value2 * 4) + 0xEF;
                s32* g_2b8 = &object->m_2b8[index2];  // needed for the match
                (*g_2b8) = value4;
                sub_DllContest_00000320(object->m_buffers14[1], value4);
                sub_DllContest_00000328(object->m_buffers14[1], (*g_2b8));
                sub_DllContest_00000498(object->m_buffers14[1], (*g_2b8), value3);
                sub_DllContest_00000330(object->m_buffers14[1], (*g_2b8), arg_s0);
            } else {
                object->m_2b8[index2] = -1;
            }
        }
        index2 += 1;
    } while (index2 < 4U);
}

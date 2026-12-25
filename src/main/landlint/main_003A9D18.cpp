//! 0x003A9D18 sub_main_003A9D18
#include "types.h"
#include "Unk_main_vtable_005DE524.h"
#include "main/Unk_main_UnitHeapBody.h"
#include "Unk_main_small_00353EDC.h"
#include "main/data_005A55FC.h"
#include "main/sub_main_00133634.h"
#include "main/sub_main_0016035C.h"

static __forceinline void Step1(Unk_main_UnitBlock *block, Unk_main_vtable_005DE524_1C *body) {
    s32 size = body->m_18;
    if (body->m_14 & 1) {
        sub_main_00133634(block, reinterpret_cast<u8 *>(block) + size, 0);
    }
}
extern "C" Unk_main_UnitBlock *sub_main_003A9D18(Unk_main_vtable_005DE524 *object, s32 count, s32 value) {
    if ((s32)object->m_5c < count) {
        for (;;) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(data_005A55FC);
            }
        }
    }
    if (value > (s32)object->m_60) {
        for (;;) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(data_005A55FC);
            }
        }
    }
    Unk_main_vtable_005DE524_1C *body = object->m_1c;
    nn::nex::RecursiveMutex *mutex = &body->m_30;
    sub_00160294(mutex);
    Unk_main_UnitBlock *block = body->m_24;
    if (block != 0) {
        body->m_24 = block->m_next;
        body->m_2c = body->m_2c + 1;
        Step1(block, body);
    }
    sub_main_0016035C(mutex);
    return block;
}

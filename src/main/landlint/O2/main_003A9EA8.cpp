//@flags: O2
//! 0x003A9EA8 sub_main_003A9EA8
#include "types.h"
#include "Unk_main_vtable_005DE524.h"
#include "main/Unk_main_UnitHeapBody.h"
#include "main/sub_main_0016035C.h"

static inline s32 Mul(const s32 &a, const s32 &b) { return a * b; }
extern "C" s32 sub_main_003A9EA8(Unk_main_vtable_005DE524 *object) {
    Unk_main_vtable_005DE524_1C *body = object->m_1c;
    nn::nex::RecursiveMutex *mutex = &body->m_30;
    sub_00160294(mutex);
    s32 rest = body->m_20 / body->m_18 - body->m_2c;
    sub_main_0016035C(mutex);
    return Mul(rest, object->m_5c);
}

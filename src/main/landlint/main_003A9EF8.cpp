//! 0x003A9EF8 sub_main_003A9EF8
#include "types.h"
#include "Unk_main_vtable_005DE524.h"
#include "main/Unk_main_UnitHeapBody.h"
#include "main/sub_main_0016035C.h"

extern "C" void sub_main_003A9EF8(Unk_main_vtable_005DE524 *object, Unk_main_UnitBlock *block) {
    Unk_main_vtable_005DE524_1C *body = object->m_1c;
    nn::nex::RecursiveMutex *mutex = &body->m_30;
    sub_00160294(mutex);
    block->m_next = body->m_24;
    body->m_24 = block;
    Unk_main_vtable_005DE524_1C *object2 = body;  // needed for the match
    object2->m_2c = body->m_2c - 1;
    sub_main_0016035C(mutex);
}

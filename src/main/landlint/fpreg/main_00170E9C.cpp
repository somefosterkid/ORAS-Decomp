//@flags: fpreg
//! 0x00170E9C sub_main_00170E9C
#include "types.h"
#include "main/Unk_sub_00170E9C.h"

extern "C" void sub_main_00170E9C(Unk_sub_00170E9C_Arg0 *self, s32 id, const f32 &value, bool back)
{
    std::pair<s32, f32> entry(id, value);
    if (back) {
        self->m_14.push_back(entry);
    } else {
        self->m_14.push_front(entry);
    }
}

//! 0x003EE794 sub_main_003EE794
#include "types.h"
#include "main/Unk_main_g6t4881.h"

extern "C" Unk_main_Words3_003EE794 *sub_main_003EE794(Unk_main_Holder_003EE794 *self, const Unk_main_Words3_003EE794 *position) {
    u32 a;
    u32 b;
    a = position->x;
    b = position->y;
    self->m_10.z = position->z;
    self->m_10.x = a;
    self->m_10.y = b;
    a = position->y;
    b = position->z;
    {  // needed for the match
        Unk_main_Words3_003EE794 *copy = &self->m_2c;  // needed for the match
        copy->x = position->x;
        copy->y = a;
        copy->z = b;
    }
    return &self->m_2c;
}

//! 0x0032AD84 sub_main_0032AD84
#include "types.h"
#include "main/Unk_main_Batch00326.h"

extern "C" void sub_main_0032AD84(Unk_main_Tracker *self, const Vec3 *pos) {
    if (self->m_80 == 0) {
        self->m_74.x = pos->x - self->m_68.x;
        self->m_74.y = pos->y - self->m_68.y;
        self->m_74.z = pos->z - self->m_68.z;
    }
    self->m_68 = *pos;
    self->m_80 = 0;
}

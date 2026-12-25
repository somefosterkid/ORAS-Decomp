//@flags: fpreg
//! 0x004CF07C sub_main_004CF07C
#include "types.h"
#include "main/Unk_main_004CD914.h"
#include "main/Vec3Zero.h"
extern "C" void sub_main_004CF07C(const Unk_main_004CF07C *self, u32 index, Vec3 *out) {
    if (self->m_710 <= index) {
        *out = Vec3Zero();
        return;
    }
    const Unk_main_004CF07C_Entry *entry = &self->m_708[index];
    out->x = entry->m_68.x;
    out->y = entry->m_68.y;
    out->z = entry->m_68.z;
}

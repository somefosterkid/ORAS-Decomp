//! 0x004606A0 f_main_004606A0
#include "types.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/f_main_004606C0.h"

u32 f_main_004606A0(void *vm, const u32 *args) {
    Unk_main_FieldWorld *world = *static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00;
    return f_main_004606C0(world->m_17788.m_0);
}

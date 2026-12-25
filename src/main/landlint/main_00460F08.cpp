//! 0x00460F08 sub_main_00460F08
#include "types.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/sub_main_00460F28.h"

extern "C" u32 sub_main_00460F08(void *vm, const u32 *args) {
    (void)vm; (void)args;
    Unk_main_FieldWorld *world = *static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00;
    return sub_main_00460F28(&world->m_27ed8.m_0);
}

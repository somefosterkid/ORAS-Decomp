//! 0x0043F194 sub_main_0043F194
#include "types.h"
#include "Unk_main_vtable_005E0374.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/Unk_main_obj_0043F078.h"
#include "main/sub_main_0012FF58.h"
#include "proto/sub_0014E380.h"
#include "main/sub_main_0043F194.h"

extern "C" s32 sub_main_0043F194(Unk_main_vtable_005E0374 *self) {
    if ((sub_main_0012FF58(&(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_14f68) != 0) && !(self->m_owner->m_2e < 0 || self->m_owner->m_2e > 0)) {
        Unk_main_0043F194_Handler *handler = static_cast<Unk_main_0043F194_Handler *>(self->m_24);
        if (handler != 0) {
            return handler->vf4();
        }
    }
    return 1;
}

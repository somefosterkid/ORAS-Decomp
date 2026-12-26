//@flags: noai
//! 0x00387B28 sub_main_00387B28
#include "types.h"
#include "Unk_main_vtable_005E0F20.h"
#include "main/Unk_main_005E0F20_Node.h"
#include "main/Unk_SetRotateT.h"
#include "main/sub_main_00302F48.h"

extern "C" void sub_main_00387B28(Unk_main_vtable_005E0F20 *model, const Vec3 *r)
{
    sub_00302F48(&model->vf10()->m_4C, r->x, r->y, r->z);
}

//! 0x004C4664 sub_main_004C4664
#include "types.h"
#include "Unk_main_004C4664_Obj.h"
#include "main/sub_main_004C4664.h"
#include "main/sub_main_0050C140.h"

extern "C" void sub_main_004C4664(Unk_main_004C4664_Obj *obj, const void *matrix) {
    sub_main_0050C140(obj->m_58, 4, static_cast<const f32 *>(matrix));
}

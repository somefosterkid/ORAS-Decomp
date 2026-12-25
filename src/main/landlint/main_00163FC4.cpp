//! 0x00163FC4 sub_main_00163FC4
#include "types.h"
#include "main/Unk_main_Obj_0014D588.h"
#include "gdata/main.h"
#include "main/sub_main_0017FE00.h"
extern "C" void sub_main_00163FC4(Unk_main_Obj_00163FC4 *obj, s32 index, s32 a, s32 b) {
    obj->m_14[index] = a;
    obj->m_1c[index] = b;
    sub_main_0017FE00(data_00695E14);
}

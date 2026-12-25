//! 0x00163F9C sub_main_00163F9C
#include "types.h"
#include "main/Unk_main_Obj_0014D588.h"
#include "gdata/main.h"
#include "main/sub_main_00173DAC.h"
extern "C" void sub_main_00163F9C(Unk_main_Obj_00163F9C *obj, f32 value) {
    if (obj->m_0 != 0) {
        obj->m_4 = value;
        sub_main_00173DAC(data_00695E14);
    }
}

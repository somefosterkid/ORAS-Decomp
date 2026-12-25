//@flags: fpreg
//! 0x003FBC20 sub_main_003FBC20
#include "types.h"
#include "main/Unk_main_struct_0010AE5C.h"
#include "main/Unk_main_struct_0010AE5C_C.h"
#include "main/Unk_main_struct_0010AE5C_C_4C.h"
#include "main/Unk_main_struct_0010AE5C_34.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_00367F58.h"
#include "main/sub_main_0019C4D8.h"
#include "Unk_main_003FBA14.h"
#include "main/Unk_main_003FBC20.h"

extern Unk_main_struct_0010AE5C *data_005F46FC;

extern "C" s32 sub_main_003FBC20(int unused_0, Unk_main_003FBC20_Args *args) {
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sl;
    u16 temp_sb;
    u16 temp_sb_c;
    s16 flags;
    Unk_main_struct_0010AE5C_C *obj;
    Unk_main_struct_0010AE5C *globals;

    flags = 6;
    temp_r7 = args->m_8;
    temp_r8 = args->m_c;
    temp_sl = args->m_10;
    temp_sb = (u16) args->m_4;
    temp_sb_c = temp_sb;
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    globals = data_005F46FC;
    obj = globals->m_c;
    if (obj->m_4c->m_74 == 0) {
        sub_main_00367F58(obj->m_14);
    }
    if (temp_r7 != 0) {
        flags = 0x16;
    }
    if (temp_r8 != 0) {
        flags |= 8;
    }
    sub_main_0019C4D8(obj, temp_sb_c, flags, temp_sl);
    sub_main_0050630C(&globals->m_34->m_4, 0xC);
    return 0;
}

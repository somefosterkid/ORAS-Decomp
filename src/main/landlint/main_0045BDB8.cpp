//! 0x0045BDB8 sub_main_0045BDB8
#include "types.h"
#include "Unk_Rec16_00126174.h"
#include "main/Unk_Obj_003CBD9C.h"
#include "Unk_main_vtable_005E07BC.h"
#include "main/sub_main_0010FC54.h"
#include "main/sub_main_00164710.h"
extern "C" void sub_main_0045BDB8(Unk_main_vtable_005E07BC *object, u32 value, s32 value2) {
    Unk_Rec16_00126174 rec16;
    u32 i;
    sub_00126174(&rec16);
    for (i = 0; value > i; i += 1) {
            sub_main_0010FC54(&rec16, object->m_4);
            object->m_4 = sub_main_00164710(&rec16);
    }
    sub_00126174(&rec16);
}

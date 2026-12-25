//! 0x0045BE14 sub_main_0045BE14
#include "types.h"
#include "Unk_Rec16_00126174.h"
#include "main/Unk_Obj_003CBD9C.h"
#include "Unk_main_vtable_005E07BC.h"
#include "main/sub_main_001122E4.h"
#include "main/sub_main_00164710.h"
extern "C" void sub_main_0045BE14(Unk_main_vtable_005E07BC *object) {
    Unk_Rec16_00126174 rec_0;
    u32 *count = &object->m_4;
    sub_00126174(&rec_0);
    (*count) = 0;
    sub_main_001122E4(&rec_0);
    (*count) = sub_main_00164710(&rec_0);
    sub_00126174(&rec_0);
}

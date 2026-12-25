//! 0x0012FDC0 sub_main_0012FDC0
#include "types.h"
#include "main/Unk_main_CueReader.h"
#include "main/sub_main_003B36E8.h"
#include "proto/sub_main_0012FE30.h"
#include "main/sub_main_0012C218.h"
#include "main/sub_main_0012C2F8.h"
#include "main/sub_main_0013A1EC.h"
#include "proto/sub_main_0012FE04.h"
extern "C" void sub_main_0012FDC0(Unk_main_CueReader *arg0) {
    u32 temp_r5;
    sub_main_003B36E8((Unk_sub_main_003B36E8_Arg0 *)arg0);
    temp_r5 = sub_main_0012FE30(arg0);
    sub_main_0012C218((u8 *)arg0->m_c);
    sub_main_0012C2F8(arg0, 1);
    sub_main_0013A1EC((Unk_main_vtable_005DE8D4 *)arg0);
    sub_main_0012FE04(arg0, temp_r5);
}

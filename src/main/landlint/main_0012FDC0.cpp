//! 0x0012FDC0 sub_main_0012FDC0
#include "types.h"
#include "main/Unk_main_CueReader.h"
#include "main/sub_main_003B36E8.h"
#include "proto/sub_main_0012FE30.h"
#include "main/sub_main_0012C218.h"
#include "main/sub_main_0012C2F8.h"
#include "main/sub_main_0013A1EC.h"
#include "proto/sub_main_0012FE04.h"
extern "C" void sub_main_0012FDC0(Unk_main_CueReader *cueReader) {
    u32 saved;
    sub_main_003B36E8((Unk_sub_main_003B36E8_Arg0 *)cueReader);
    saved = sub_main_0012FE30(cueReader);
    sub_main_0012C218((u8 *)cueReader->m_c);
    sub_main_0012C2F8(cueReader, 1);
    sub_main_0013A1EC((Unk_main_vtable_005DE8D4 *)cueReader);
    sub_main_0012FE04(cueReader, saved);
}

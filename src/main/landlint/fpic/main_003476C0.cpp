//@flags: fpic
//! 0x003476C0 sub_main_003476C0
#include "types.h"
#include "proto/_ZN2nw3lyt4Pane12SetTranslateEPK4Vec3.h"
#include "main/Unk_main_struct_003476C0.h"
struct Unk_main_struct_0033CB50_5C_1C_0;

extern "C" void *sub_main_004C8C30(Unk_main_struct_0033CB50_5C_1C_0 *, int);

extern "C" void sub_main_003476C0(Unk_main_struct_003476C0 *arg0, u8 *arg1) {
    Unk_main_struct_0033CB50_5C_1C_0 *temp_r0;

    temp_r0 = arg0->m_10;
    if (temp_r0 != 0) {
        _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(sub_main_004C8C30(temp_r0, 0), arg1);
    }
}

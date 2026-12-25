//! 0x0046A3BC sub_main_0046A3BC
#include "types.h"
#include "gdata/main/glob_Unk_data_00589C98.h"
#include "main/sub_main_0046A83C.h"
#include "main/sub_main_0046ACF8.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_0046A3BC(Unk_main_vtable_005E0E38 *self, s32 value) {
    sub_main_0046ACF8(self, data_00589C98.m_c);
    sub_main_0046ACF8(self, data_00589C98.m_14);
    sub_main_0046ACF8(self, data_00589C98.m_1c);
    switch (value) {
    default:
        sub_0014EA9C(0, 0, 0);
        return;
    case 1:
        sub_main_0046A83C(self, data_00589C98.m_c);
        return;
    case 2:
        sub_main_0046A83C(self, data_00589C98.m_14);
        return;
    case 3:
        sub_main_0046A83C(self, data_00589C98.m_1c);
        return;
    case 0:
        return;
    }
}

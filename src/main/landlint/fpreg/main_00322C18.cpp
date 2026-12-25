//@flags: fpreg
//! 0x00322C18 sub_main_00322C18
#include "types.h"
#include "nw/lyt/Pane.h"
#include "NwMathXform.h"
#include "main/sub_main_003031FE.h"
#include "DllField/Unk_DllField_00039258.h"
#include "Unk_main_vtable_005DDA9C.h"

extern "C" void sub_main_00322C18(nw::lyt::Pane *self) {
    self->m_parent = 0;
    self->m_flag = 0;
    self->m_extUserDataList = 0;
    if (!(data_0062F878 & 1) && sub_main_003031FE(&data_0062F878) != 0) {
        Mtx34 *identity = &data_006AD54C;  // needed for the match
        identity->m[0][0] = 1.0f;
        identity->m[0][1] = 0.0f;
        identity->m[0][2] = 0.0f;
        identity->m[0][3] = 0.0f;
        identity->m[1][0] = 0.0f;
        identity->m[1][1] = 1.0f;
        identity->m[1][2] = 0.0f;
        identity->m[1][3] = 0.0f;
        identity->m[2][0] = 0.0f;
        identity->m[2][1] = 0.0f;
        identity->m[2][2] = 1.0f;
        identity->m[2][3] = 0.0f;
        sub_00126174(&data_0062F878);
    }
    sub_main_001452B4(&self->m_localMtx, &data_006AD54C);
    if (!(data_0062F878 & 1) && sub_main_003031FE(&data_0062F878) != 0) {
        data_006AD54C.m[0][0] = 1.0f;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = 1.0f;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = 1.0f;
        data_006AD54C.m[2][3] = 0.0f;
        sub_00126174(&data_0062F878);
    }
    sub_main_001452B4(&self->m_globalMtx, &data_006AD54C);
}

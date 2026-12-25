//! DllField:0x000086C0 sub_DllField_000086C0
#include "types.h"
#include "DllField/Land4614.h"
#include "DllField/Unk_DllField_vtable_00106C0C.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/FmKawaigari.h"
#include "DllField/Unk_000E5D98.h"
#include "DllField/sub_DllField_000935C8.h"
#include "DllField/sub_DllField_000002C8.h"
#include "DllField/sub_DllField_00000280.h"
#include "DllField/sub_DllField_00000288.h"
#include "DllField/sub_DllField_000080F4.h"
#include "DllField/sub_DllField_00000540.h"
#include "DllField/sub_DllField_000002E0.h"

extern "C" s32 sub_DllField_000086C0(Unk_DllField_vtable_00106C0C *arg0) {
    s32 temp_r0;
    Unk_DllField_4614_Work *temp_r0_2;
    Unk_DllField_4614_Work *temp_r4;
    Unk_DllField_4614_Work *temp_r4_2;
    Unk_DllSangoZukan_214E4_Res *var_r0;
    Unk_DllField_4614_List *var_r0_2;
    Unk_DllField_4614_List *var_r0_3;
    Unk_DllField_4614_View *var_r0_4;

    temp_r0 = arg0->m_24;
    switch (temp_r0) {
    default:
        sub_DllField_00000330(0, 0, 0);
        return 1;
    case 0:
        sub_DllField_000935C8(arg0->m_44->m_48->f_DllField_000E5D98(), 1);
        temp_r4 = arg0->m_48;
        var_r0 = static_cast<Unk_DllSangoZukan_214E4_Res *>(sub_DllField_000001F8(0x18, temp_r4->m_4));
        if (var_r0 != 0) {
            var_r0 = sub_DllField_000002C8(var_r0);
        }
        temp_r4->m_14 = var_r0;
        var_r0_2 = static_cast<Unk_DllField_4614_List *>(sub_DllField_000001F8(0xC, temp_r4->m_4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllField_00000280(var_r0_2, temp_r4->m_4);
        }
        temp_r4->m_48 = var_r0_2;
        var_r0_3 = static_cast<Unk_DllField_4614_List *>(sub_DllField_000001F8(0xC, temp_r4->m_4));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllField_00000280(var_r0_3, temp_r4->m_8);
        }
        temp_r4->m_4c = var_r0_3;
        sub_DllField_00000288(temp_r4->m_14, temp_r4->m_4, temp_r4->m_8, temp_r4->m_48, var_r0_3);
        var_r0_4 = static_cast<Unk_DllField_4614_View *>(sub_DllField_000001F8(0x1500, temp_r4->m_14->m_4));
        if (var_r0_4 != 0) {
            var_r0_4 = sub_DllField_000080F4(var_r0_4, temp_r4->m_14, temp_r4->m_c);
        }
        temp_r4->m_18 = var_r0_4;
        { Unk_DllField_4614_Work **at_4 = &var_r0_4->m_80; *at_4 = temp_r4; }
        temp_r4->m_1c = 0U;
        temp_r4->m_1d = 0U;
        arg0->m_24 = arg0->m_24 + 1;
        /* fallthrough */
    case 1:
        temp_r4_2 = arg0->m_48;
        if (temp_r4_2->m_18 != 0) {
            sub_DllField_00000540(temp_r4_2->m_18);
        }
        if (temp_r4_2->m_1c == 1) {
            temp_r0_2 = arg0->m_48;
            arg0->m_28 = temp_r0_2->m_1d;
            arg0->m_30 = temp_r0_2->m_20;
            arg0->m_38 = temp_r0_2->m_28;
            sub_DllField_000002E0(arg0->m_3c, temp_r0_2->m_2c);
            arg0->m_24 = arg0->m_24 + 1;
        }
        return 0;
    case 2:
        sub_DllField_000935C8(arg0->m_44->m_48->f_DllField_000E5D98(), 0);
        return 1;
    }
}

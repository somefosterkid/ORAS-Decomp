//! DllSangoIntro:0x00006688 sub_DllSangoIntro_00006688
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_000051C8.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_00008320.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008C8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008D0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008D8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008E0.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000320.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000398.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008F0.h"

extern const wchar_t data_DllSangoIntro_00008230[];

extern "C" void sub_DllSangoIntro_00006688(Unk_DllSangoIntro_this_000051C8 *self, s32 arg1, s32 arg2, s32 arg3) {
    Unk_DllSangoIntro_this_000051C8 *self_c2 = self;
    Unk_DllSangoIntro_this_000051C8 *self_c = self_c2;
    Unk_main_Heap *temp_r0;
    Unk_main_Heap *temp_r5;
    Unk_SI000051C8_App *temp_r5_2;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;

    temp_r5 = sub_DllSangoIntro_000008C8(0x16);
    temp_r0 = sub_DllSangoIntro_000008C8(0x17);
    self_c->m_20 = temp_r5;
    self_c->m_24 = temp_r0;
    var_r0 = sub_DllSangoIntro_00000190(0xC, temp_r5);
    if (var_r0 != 0) {
        var_r0 = sub_DllSangoIntro_000008D0(var_r0, self_c->m_20);
    }
    self_c->m_28 = static_cast<Unk_DllField_4614_List *>(var_r0);
    var_r0_2 = sub_DllSangoIntro_00000190(0xC, self_c->m_20);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSangoIntro_000008D0(var_r0_2, self_c->m_24);
    }
    self_c->m_2C = static_cast<Unk_DllField_4614_List *>(var_r0_2);
    sub_DllSangoIntro_000008D8(self_c->unk_30, self_c->m_20, self_c->m_24, self_c->m_28, static_cast<Unk_DllField_4614_List *>(var_r0_2));
    temp_r5_2 = self_c->m_1C->m_14;
    self_c->m_48 = sub_DllSangoIntro_000008E0(temp_r5_2);
    self_c->m_4C = sub_DllSangoIntro_00000320(temp_r5_2);
    self_c->m_50 = sub_DllSangoIntro_00000398(temp_r5_2);
    self_c->m_54 = temp_r5_2;
    self_c->m_58 = temp_r5_2->m_1C;
    var_r0_3 = sub_DllSangoIntro_00000190(0x10, self_c->m_20);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllSangoIntro_000008E8(var_r0_3, 0x200, self_c->m_20);
    }
    self_c->m_B8 = static_cast<Unk_main_vtable_005DE3BC *>(var_r0_3);
    sub_DllSangoIntro_000008F0(static_cast<Unk_main_vtable_005DE3BC *>(var_r0_3), data_DllSangoIntro_00008230);
    s32 next = self_c->m_68 + 1;
    self_c->m_68 = next % 20;
    self_c->m_6C = 0;
}

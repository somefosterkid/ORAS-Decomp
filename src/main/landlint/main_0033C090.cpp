//@flags: fpreg
//! 0x0033C090 sub_main_0033C090
#include "types.h"
#include "Unk_main_vtable_005DCC68.h"
#include "main/sub_main_0047D5DC.h"
#include "Unk_main_0047CF00.h"

extern "C" u32 sub_main_0033C090(Unk_main_vtable_005DCC68 *param_1, u32 param_2, void *param_3) {
    f32 fVar1;
    int iVar2;
    if ((param_1->m_30 & 0x80000000) == 0) {
        if (param_1->m_2c != -1) {
            sub_main_0047D5DC(reinterpret_cast<Unk_main_vtable_005E1014 *>(param_1->m_14), param_1->m_2c);
        }
        param_1->m_2c = 0xffffffff;
        {
            Unk_main_vtable_005D66D0 **at_1 = &param_1->m_10;
            *at_1 = 0;
        }
        param_1->m_30 = param_1->m_30 & 0xbfffffff;
        fVar1 = reinterpret_cast<Unk_47CF00_Heap *>(param_1->m_8)->v34();
        iVar2 = sub_main_0047D044(reinterpret_cast<Unk_47CF00_Set *>(param_1->m_14), reinterpret_cast<Unk_47CF00_Heap *>(param_1->m_8),
                                  param_1->m_c, param_3, param_2 & 0xff, fVar1);
        param_1->m_2c = iVar2;
        if (iVar2 != -1) {
            return 1;
        }
    }
    return 0;
}

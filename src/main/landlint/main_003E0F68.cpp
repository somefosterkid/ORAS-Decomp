//! 0x003E0F68 sub_main_003E0F68
#include "types.h"
#include "Unk_main_vtable_005DF144.h"
#include "main/Unk_main_struct_003E0F68.h"
#include "main/Unk_main_struct_003E0F68_194.h"
#include "main/Unk_main_struct_003E0F68_194_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_MainState.h"
#include "proto/sub_main_0011F074.h"


extern "C" void sub_main_003E0F68(Unk_main_vtable_005DF144 *arg0, Unk_main_struct_003E0F68 *arg1) {
    u8 temp_r0;
    Unk_main_struct_003E0F68_194 *var_r4;

    temp_r0 = arg0->m_20;
    var_r4 = 0;
    switch (temp_r0) {
    case 0:
        var_r4 = arg1->m_194;
        break;
    case 1:
        var_r4 = arg1->m_198;
        break;
    }
    if (var_r4 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    if (var_r4->m_0->m_8((u8 **)var_r4) == 0) {
        sub_00126174(0, 0, 0);
    }
    var_r4->m_0->m_8((u8 **)var_r4);
}

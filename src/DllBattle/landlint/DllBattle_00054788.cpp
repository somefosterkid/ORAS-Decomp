//! DllBattle:0x00054788 sub_DllBattle_00054788
#include "types.h"
#include "DllBattle/Btl_TargetSelect.h"
#include "DllBattle/Unk_DllBattle_struct_00054788.h"
struct Unk_main_Heap;

#include "DllBattle/Btl_TargetSelect.h"

extern u8 data_DllBattle_000D9C04;

extern "C" void sub_DllBattle_00054788(Unk_DllBattle_struct_00054788 *arg0) {
    Unk_main_Heap *temp_r6;
    Unk_main_Heap *temp_r6_c;
    void *var_r0;
    s32 var_r5;
    s8 temp_r0;
    s8 temp_r0_c;
    s8 temp_r1;
    s8 temp_r1_c;
    temp_r6 = arg0->m_c;
    temp_r6_c = temp_r6;
    u8 val = arg0->m_d9;
    temp_r1 = arg0->m_d5;
    temp_r1_c = temp_r1;
    temp_r0 = arg0->m_dc;
    temp_r0_c = temp_r0;
    if (val != 0) {
        if ((temp_r1_c != 0) && (arg0->m_d7 == 0) && (arg0->m_d6 != 0)) {
            if (temp_r0_c == 0) {
                var_r5 = 0xA;
            } else if (arg0->m_de != 0) {
                var_r5 = 0xB;
            } else {
                var_r5 = 9;
            }
        } else if (temp_r0_c == 0) {
            var_r5 = 7;
        } else if (arg0->m_de != 0) {
            var_r5 = 8;
        } else {
            var_r5 = 6;
        }
    } else if ((temp_r1_c != 0) && (arg0->m_d7 == 0) && (arg0->m_d6 != 0)) {
        if (temp_r0_c == 0) {
            var_r5 = 4;
        } else if (arg0->m_de != 0) {
            var_r5 = 5;
        } else {
            var_r5 = 3;
        }
    } else if (temp_r0_c == 0) {
        var_r5 = 1;
    } else if (arg0->m_de != 0) {
        var_r5 = 2;
    } else {
        var_r5 = 0;
    }
    var_r0 = sub_DllBattle_000001E8(0x38, temp_r6_c);
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_00001718(var_r0, &data_DllBattle_000D9C04 + (var_r5 * 0x54) + 4, 9, temp_r6_c, 0, 1);
    }
    arg0->m_100 = var_r0;
}

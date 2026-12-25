//@flags: fpregO2
//! 0x0045FAA8 sub_main_0045FAA8
#include "types.h"
#include "main/Unk_main_0045F968.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "main/sub_main_003016E0.h"
static __forceinline u32 Flag(u32 v, u32 f) { return v & f; }
extern "C" u32 sub_main_0045FAA8(Unk_main_0045F968 *arg0, u32 arg1) {
    Unk_main_0045F968 *arg0_s = arg0;
    Unk_main_0045F968_Rec *temp_r0;
    u32 var_r0;
    u32 var_r3;
    u32 var_r6;
    var_r3 = 0;
    var_r6 = 0;
    var_r0 = 0;
    do {
        Unk_main_0045F968_Rec *var_r2;
        if (!(var_r0 < 0x18U)) {
            var_r2 = 0;
        } else {
            var_r2 = &arg0->m_104[var_r0];
        }
        var_r0 += 1;
        if (var_r2->m_2 != 0) {
            var_r6 += 1;
        }
    } while (var_r0 < 0x18U);
    if ((arg1 < var_r6) && ((arg1 >= 0x18U) || (temp_r0 = &arg0->m_104[arg1], (temp_r0 == 0)) || (Flag(temp_r0->m_52, 2) == 2))) {
        u32 var_r4;
        Unk_main_0045F968_Rec *temp_r0_3;
        var_r4 = arg1;
        do {
            u32 temp_r0_2;
            temp_r0_2 = var_r4 + 1;
            if (temp_r0_2 < 0x18U) {
                Unk_main_0045F968_Rec *temp_r1;
                temp_r1 = &arg0->m_104[temp_r0_2];
                if ((temp_r1 != 0) && (var_r4 < 0x18U)) {
                    sub_00145334(&arg0->m_104[var_r4], temp_r1, sizeof(Unk_main_0045F968_Rec));
                }
            }
            var_r4 += 1;
        } while (var_r6 > var_r4);
        temp_r0_3 = &arg0_s->m_104[0x17];
        if (temp_r0_3 != 0) {
            sub_main_003016E0(temp_r0_3, sizeof(Unk_main_0045F968_Rec));
        }
        var_r3 = 1;
    }
    return var_r3;
}

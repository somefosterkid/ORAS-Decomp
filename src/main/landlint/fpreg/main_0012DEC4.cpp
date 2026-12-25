//@flags: fpreg
//! 0x0012DEC4 sub_main_0012DEC4
#include "types.h"
#include "main/Unk_main_g6t4796.h"
extern "C" void sub_main_0012DEC4(Unk_main_0012DEC4_Set *arg0, Unk_main_vtable_005DF63C *arg1) {
    nn::nex::RecursiveMutex *temp_r6;
    u32 var_r0;
    u32 var_r0_2;
    temp_r6 = &arg0->m_88;
    sub_00160294(temp_r6);
    var_r0 = 0;
    for (;;) {
        if (arg0->m_8[var_r0] != arg1) {
            var_r0 += 1;
            if (var_r0 >= 0x20U) {
                var_r0_2 = 0;
                for (;;) {
                    if (arg0->m_8[var_r0_2] != 0) {
                        var_r0_2 += 1;
                        if (var_r0_2 >= 0x20U) {
                            temp_r6->Unlock();
                            return;
                        }
                        continue;
                    }
                    arg0->m_8[var_r0_2] = arg1;
                    temp_r6->Unlock();
                    return;
                }
            }
            continue;
        }
        temp_r6->Unlock();
        break;
    }
}

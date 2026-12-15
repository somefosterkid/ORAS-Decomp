#include "main/Unk_main_vtable_005DCC80.h"

void sub_003630E8(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);

//! code.bin:0x0033D1A4 _ZN24Unk_main_vtable_005DCC803vf5Ev
void Unk_main_vtable_005DCC80::vf5() {
    if (m_target5C)
        sub_003630E8(m_target5C, m_param58, 0);
}

// vf9 (0x0033D088) / vf10 (0x0033D118): table search over data_00580400, the game unrolls it by 2; ours keeps the loop (6 forms tried)

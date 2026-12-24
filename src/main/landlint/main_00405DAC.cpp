//! 0x00405DAC sub_main_00405DAC
#include "types.h"
#include "proto/_ZdlPv.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_00405DAC(s32 *arg0) {
    if ((*arg0 != 0) || (sub_00126174(0, 0, 0), (*arg0 != 0))) {
        _ZdlPv(*arg0);
        *arg0 = 0;
    }
}

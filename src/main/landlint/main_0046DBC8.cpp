//! 0x0046DBC8 sub_main_0046DBC8
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_CueReader.h"
#include "main/sub_main_00153310.h"
#include "main/sub_main_001532D8.h"
#include "proto/sub_main_003B4458.h"
#include "main/sub_main_003B2F34.h"
#include "main/sub_main_003B30B0.h"
extern "C" void sub_main_0046DBC8(Unk_main_vtable_005DE8D4 *arg0) {
    Unk_main_vtable_005DE8D4 *arg0_c = arg0;
    if ((sub_main_00153310(arg0) == 0x1EC) && (sub_main_001532D8(arg0_c) != 0)) {
        sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(arg0_c), 0);
    }
    if ((sub_main_00153310(arg0_c) == 0x2A4) && (sub_main_001532D8(arg0_c) != 0)) {
        sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(arg0_c), 0);
    }
    if ((sub_main_00153310(arg0_c) == 0x2D0) && (sub_main_001532D8(arg0_c) != 0)) {
        const int &k0 = 0;
        if (sub_main_00153310(arg0_c) != 0x2D0) return;
        sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(arg0_c), k0);
        sub_main_003B2F34(arg0_c, 0);
        sub_main_003B30B0(arg0_c, 0);
    }
}

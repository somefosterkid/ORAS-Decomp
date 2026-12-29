// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/app/hologrammail/boss/NetworkBossUpdater/NetworkBossUpdater_0000A4D4.cpp
#include "types.h"
#include "DllHologramMail/upstream/NetworkBossUpdater_0000A4D4.h"
//! DllHologramMail:0x0000D330 _ZThn4_N3app12hologrammail4boss18NetworkBossUpdater7Handle5Ejjj
void NetworkBossUpdater::Handle5(u32 a1, u32 a2, u32 a3) {
    if (a3 != 0) {
        if (unk_138 == 0) {
            f_DllHologramMail_00000CB8(unk_38, 0x100, data_DllHologramMail_0000E548, f_DllHologramMail_00000C00());
        } else if (a3 == 1) {
            f_DllHologramMail_00000CB8(unk_38, 0x100, data_DllHologramMail_0000E548, a2);
        } else {
            f_DllHologramMail_00000CB8(unk_38, 0x100, data_DllHologramMail_0000E548, a2);
            f_DllHologramMail_000001F0(0, 0, 0);
        }
    }
    unk_34 = a3;
    unk_2C = 1;
}

}
}
}

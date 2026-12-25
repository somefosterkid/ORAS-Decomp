//@flags: fpreg
//! DllBattle:0x00099244 sub_DllBattle_00099244
#include "types.h"
#include "DllBattle/BtlApp9D56C.h"
#include "DllBattle/Btl_WazaView.h"
#include "gdata/DllBattle/glob_Unk_data_DllBattle_000D8FC0.h"
#include "proto/sub_DllBattle_0005BB9C.h"
#include "DllBattle/sub_DllBattle_0005674C.h"

extern s32 data_DllBattle_000DB198;

extern "C" void sub_DllBattle_00099244(Unk_DllBattle_App99244 *self) {
    sub_DllBattle_0005674C(self, 0);
    sub_DllBattle_00001708(self->m_100, (u8)data_DllBattle_000DB198);
    s32 none = 0;
    s32 i = none;
    while (i < 0xA) {
        if (data_DllBattle_000D8FC0[i].m_4 == none) break;
        if (data_DllBattle_000D8FC0[i + 1].m_4 == none) {
            i++;
            break;
        }
        i += 2;
    }
    sub_DllBattle_0005BB9C(1);
    sub_DllBattle_000584D4(self->m_f4, data_DllBattle_000D8FC0[i].m_10);
    sub_DllBattle_00001BC8(self->m_fc, 0);
}

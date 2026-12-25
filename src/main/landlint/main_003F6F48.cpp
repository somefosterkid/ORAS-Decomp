//! 0x003F6F48 sub_main_003F6F48
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "DllContest/Unk_DllContestUi.h"
#include "main/sub_main_0019C6C0.h"

extern "C" void sub_main_003F6F48(Unk_MoveModel_Owner8B4 *self, s32 file) {
    u8 *loading = &self->m_loading_3afc;
    if (*loading == 0 && self->m_loaded_3b1c == 0) {
        *loading = 1;
        self->m_3b14 = file;
        self->m_3b18 = sub_main_0019C6C0(file);
        self->m_loaded_3b1c = 1;
        self->m_started_3b1d = 0;
        return;
    }
    sub_0014EA9C(0, 0, 0);
}

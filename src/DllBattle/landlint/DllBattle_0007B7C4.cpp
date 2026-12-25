//! DllBattle:0x0007B7C4 sub_DllBattle_0007B7C4
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_00001228.h"
#include "DllBattle/sub_DllBattle_0005CC30.h"
#include "DllBattle/sub_DllBattle_000ACB7C.h"

static inline void sub_Reset(Unk_DllBattle_Sub190 *ui) {
    ui->m_38 = 0;
    ui->m_41 = 0;
    sub_DllBattle_0005CC30(ui);
}
extern "C" s32 sub_DllBattle_0007B7C4(Unk_DllBattle_vtable_000E57E0 *view) {
    u8 choice;
    if (!(data_DllBattle_00109364.m_64 == 0x76A)) {
        data_DllBattle_00109364.m_64 = 0x76A;
    }
    if (sub_DllBattle_00001228() != 0) return 0;
    switch (view->m_6bc) {
    case 0:
        view->m_6bc = 1;
        break;
    case 1:
        sub_Reset(view->m_190);
        view->m_6bc = 2;
        break;
    case 2:
        choice = sub_DllBattle_000ACB7C(view->m_190);
        if (choice != 0) {
            view->m_6a8 = choice;
            view->m_6bc = 3;
        }
        break;
    case 3:
        view->m_760 = 0;
        view->m_764 = 0;
        switch (view->m_6a8) {
        case 3: return 1;
        case 4: return 2;
        case 5: return 4;
        case 6: return 3;
        }
        break;
    }
    return 0;
}

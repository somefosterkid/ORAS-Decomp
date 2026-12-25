//@flags: fpreg
//! DllBattle:0x0003F450 sub_DllBattle_0003F450
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E55A0.h"
#include "DllBattle/StateTrace.h"
#include "proto/sub_DllBattle_00000240.h"
#include "DllBattle/sub_DllBattle_000D1FD4.h"
#include "DllBattle/sub_DllBattle_000A6ADC.h"
#include "DllBattle/sub_DllBattle_00000998.h"
#include "proto/sub_DllBattle_000001A8.h"
#include "proto/sub_DllBattle_000009A0.h"

extern s32 data_DllBattle_000E3488[];

static inline s32 Btl_HeldKeys(Unk_DllBattle_vtable_000E57E0 *view) { return view->vf56(); }
static __forceinline void PlaySeUnless_3F4(Unk_DllBattle_vtable_000E57E0 *p, s32 id, s32 d, s32 c) {
    if (Btl_HeldKeys(p) == 0) sub_DllBattle_00000240(id, 0, c, d);
}
extern "C" void sub_DllBattle_0003F450(Unk_DllBattle_vtable_000E57E0 *self) {
    Unk_DllBattle_vtable_000E57E0 *self_c = self;
    Unk_DllBattle_vtable_000E57E0 *view;
    s32 i;
    Unk_main_vtable_005DE3BC *source;
    Unk_main_vtable_005DE3BC *expanded;
    Unk_DllBattle_Sub190 *ui;
    Unk_main_sub_00120D7C *wordSet;
    Unk_main_vtable_005DE89C *layout;

    TraceStep(0x15B7);
    ui = self_c->m_190;
    {
        Unk_sub_DllBattle_000D1FD4_Arg1 values;
        sub_DllBattle_000D1FD4(ui->m_584.m_c0, &values);
        view = ui->m_584.m_4;
        source = view->m_1e0;
        expanded = view->m_1e4;
        wordSet = view->m_1e8;
        layout = static_cast<Unk_main_vtable_005DE89C *>(ui->m_584.m_10.m_8);
        sub_DllBattle_000A6ADC(wordSet, static_cast<u16>(values.m_2), static_cast<u16>(values.m_4), static_cast<u16>(values.m_6), static_cast<u16>(values.m_8), static_cast<u16>(values.m_a), static_cast<u16>(values.m_c));
    }
    i = 0;
    do {
        ui->m_584.m_4->vf76(source, static_cast<u16>(i + 0x25));
        sub_DllBattle_000001A8(wordSet, expanded, source);
        u8 *box = sub_DllBattle_00000998(layout, data_DllBattle_000E3488[i]);
        sub_DllBattle_000009A0(box, expanded, 0xffffffff);
        i = i + 1;
    } while (i < 6);
    PlaySeUnless_3F4(self, 0x60000, 0, -1);
}

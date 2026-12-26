#ifndef INCLUDE_DLLBATTLE_BTLSLOTPANEL94E68_H
#define INCLUDE_DLLBATTLE_BTLSLOTPANEL94E68_H
#include "types.h"
#include "Unk_main_LytUtil.h"

// the pokemon of one slot; only its first word is read here (guess)
struct Btl_SlotPanel94E68Mon {
    void *m_data;
};

// one of the three rows of the table at DllBattle:000D8E48
struct Btl_SlotPanel94E68Row {
    u8 m_slot;
    u32 m_pane;
    u8 m_8;
    u8 m_9;
};

// the panel that sub_DllBattle_00094E68 fills; only the members it touches are known
struct Btl_SlotPanel94E68 {
    u8 unk_0[4];
    app::util::LytUtil m_lytUtil;
    u8 unk_C[0xd0];
    Btl_SlotPanel94E68Mon *m_selected;
    Btl_SlotPanel94E68Mon *m_mons[12];
    void *m_layout;
};

#endif

//! DllBattle:0x00009F34 sub_DllBattle_00009F34
#include "types.h"
#include "DllBattle/BtlClientProc.h"

extern "C" void sub_DllBattle_00042714(Unk_DllBattle_vtable_000E57E0 *, u8, u8);
extern "C" void sub_DllBattle_0004598C(Unk_DllBattle_vtable_000E57E0 *);
extern "C" s32 sub_DllBattle_0004736C(Unk_DllBattle_vtable_000E57E0 *);
extern "C" s32 sub_DllBattle_00077604(Unk_DllBattle_vtable_000E57E0 *);
extern "C" s32 sub_DllBattle_0007A7D4(BtlClientProc *, BtlClientProcFn);
extern const BtlClientProcFn data_DllBattle_000DB3F8;

static __forceinline void SetState(BtlClientState &state, const BtlClientProcFn &fn) {
    state.m_fn = fn;
    state.m_seq = 0;
}

static __forceinline void Set2(BtlClientProc *p, const BtlClientProcFn &fn) {
    SetState(p->m_1ec, fn);
}

extern "C" s32 sub_DllBattle_00009F34(BtlClientProc *p, s32 *seq) {
    switch (*seq) {
    case 0:
        sub_DllBattle_00042714(p->m_c8, p->m_98[5], p->unk_9e[0]);
        (*seq)++;
        break;
    case 1:
        if (sub_DllBattle_0007A7D4(p, data_DllBattle_000DB3F8)) {
            sub_DllBattle_0004598C(p->m_c8);
            *seq = 2;
            return 0;
        }
        if (sub_DllBattle_00077604(p->m_c8)) {
            Set2(p, data_DllBattle_000DB3D8);
        }
        break;
    case 2:
        if (sub_DllBattle_0004736C(p->m_c8)) {
            Set2(p, data_DllBattle_000DB3C8);
        }
        break;
    }
    return 0;
}

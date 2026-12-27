//@flags: fpreg
//! DllBattle:0x00006380 sub_DllBattle_00006380
#include "types.h"
#include "DllBattle/Unk_DllBattle_00006380.h"

extern "C" s32 sub_DllBattle_00000318(Unk_FSPart *p, u16 a, u16 b, void *heap);
extern "C" s32 sub_DllBattle_0003C060(Unk_sub_DllBattle_0003DA0C_Arg0 *p);
extern "C" void sub_DllBattle_0003DA0C(Unk_sub_DllBattle_0003DA0C_Arg0 *p);
extern "C" void sub_DllBattle_00078F30(Unk_sub_DllBattle_0003DA0C_Arg0 *p, s32 a, s32 b, s32 c);

static __forceinline void UseItem(Unk_DllBattle_00006380_Work *w, u16 id) {
    Unk_DllBattle_00006380_Root *root = w->m_0;
    Unk_DllBattle_00006380_Cfg *cfg = root->m_10;
    if (cfg->m_4b != 1 && root->m_815 == w->m_90) {
        sub_DllBattle_00000318(cfg->m_80, id, 1, 0);
    }
}

static __forceinline void ClearSlot(Unk_DllBattle_00006380_Work *w, u8 i) {
    if (w->m_94 == 0 && w->m_90 == w->m_0->m_815) {
        u16 id = w->m_7c[i].m_id;
        if (id != 0) {
            w->m_7c[i].m_id = 0;
            w->m_7c[i].m_2 = 0;
            UseItem(w, id);
        }
    }
}

static __forceinline bool IsBusy() {
    return false;
}

static __forceinline bool Finish(Unk_DllBattle_00006380_Work *w, s32 *seq) {
    if (IsBusy()) {
        return false;
    }
    if (w->m_b4 != 0) {
        sub_DllBattle_00078F30(w->m_c8, 1, 0, 0);
    }
    ++*seq;
    return true;
}

static __forceinline void Step1(Unk_DllBattle_00006380_Work *w) {
    for (u32 i = 0; i < 5; i++) {
                Unk_DllBattle_00006380_Work * w_c = w;
                ClearSlot(w_c, i);
            }
}
extern "C" s32 sub_DllBattle_00006380(Unk_DllBattle_00006380_Work *w, s32 *seq) {
    s32 *seq_s = seq;
    switch (*seq) {
    case 0:
        if (w->m_94 == 0) {
            Step1(w);
        }
        Unk_DllBattle_00006380_Work * h1 = w;
        if (h1->m_0->m_10->m_48 != 0) {
            h1->m_93 = 1;
            sub_DllBattle_0003DA0C(h1->m_c8);
            ++*seq_s;
        } else {
            *seq_s += 2;
        }
        break;
    case 1:
        if (sub_DllBattle_0003C060(w->m_c8)) {
            ++*seq_s;
        }
        break;
    case 2:
        if (Finish(w, seq_s)) {
        }
        break;
    default:
        s32 h0 = 1;
        return h0;
    }
    return 1;
}

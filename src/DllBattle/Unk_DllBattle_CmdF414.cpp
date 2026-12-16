#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "proto/f_DllBattle_00078E88.h"

bool f_DllBattle_0003F748(Unk_DllBattle_Target *p);
void f_DllBattle_0003ED30(Unk_DllBattle_Target *p, Unk_DllBattle_Obj2 *a, Unk_DllBattle_Obj2 *b, u16 v);
extern const u8 data_DllBattle_000DC636[];

//! DllBattle:0x0000F414 _ZN17Unk_DllBattle_Cmd8StepF414EPiPKj
bool Unk_DllBattle_Cmd::StepF414(int *seq, const u32 *args) {
    u32 f_DllBattle_00076270(u32 a, const u8 *s, u32 n); // the free form; the Unk_0004F7F8* headers guess a member
    switch (*seq) {
    case 0: {
        if (m_next == &Unk_DllBattle_Cmd::Step7608) return true;
        if (!(m_ctx->m_81c & 4)) {
            if (f_DllBattle_00076270((u16)args[2], data_DllBattle_000DC636, 0x18)) return true;
        }
        Unk_DllBattle_Obj2 *a = f_DllBattle_00078E88(m_ctx, (u8)args[0]);
        Unk_DllBattle_Obj2 *b = f_DllBattle_00078E88(m_ctx, (u8)args[1]);
        f_DllBattle_0003ED30(m_target, a, b, (u16)args[2]);
        ++*seq;
        break;
    }
    default:
        if (f_DllBattle_0003F748(m_target)) return true;
        break;
    }
    return false;
}

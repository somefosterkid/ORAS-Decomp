//! DllBattle:0x00008B34 _ZN17Unk_DllBattle_Cmd8Step8B34EPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" void sub_DllBattle_0003F36C(Unk_DllBattle_Target *p, u32 o);
extern "C" void sub_DllBattle_0003D924(Unk_DllBattle_Target *p, u32 o);
extern "C" bool sub_DllBattle_0003EF70(Unk_DllBattle_Target *p, u32 o);
extern "C" bool sub_DllBattle_0003BCFC(Unk_DllBattle_Target *p, u32 o);

bool Unk_DllBattle_Cmd::Step8B34(int *seq, const u32 *args) {
    u8 index = args[0];
    u32 o = f_DllBattle_0007969C(m_ctx, m_table, index);
    switch (*seq) {
    case 0:
        if (IsNextSync() || !(m_ctx->m_81c & 4)) {
            return true;
        }
        if (args[1]) {
            sub_DllBattle_0003F36C(m_target, o);
            ++*seq;
        } else {
            sub_DllBattle_0003D924(m_target, o);
            *seq += 2;
        }
        break;
    case 1:
        if (sub_DllBattle_0003EF70(m_target, o)) {
            return true;
        }
        break;
    case 2:
        if (sub_DllBattle_0003BCFC(m_target, o)) {
            return true;
        }
        break;
    }
    return false;
}

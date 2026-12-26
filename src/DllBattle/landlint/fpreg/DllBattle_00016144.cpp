//@flags: fpreg
//! DllBattle:0x00016144 sub_DllBattle_00016144
#include "types.h"
#include "BattleTeamLink.h"
#include "DllBattle/Unk_DllBattle_Obj16144.h"
#include "DllBattle/sub_DllBattle_000D3AC4.h"
#include "DllBattle/sub_DllBattle_000D3B18.h"
static __forceinline void Set(Unk_DllBattle_Obj16144 *out, BtlClientProcFn fn) {
    out->m_40.m_fn = fn;
    out->m_40.m_seq = 0;
}
extern "C" void sub_DllBattle_00016144(Unk_DllBattle_Obj16144 *out, Unk_DllBattle_Arg16144 *in)
{
    sub_DllBattle_000D3B18(&out->m_7ec, 4);
    sub_DllBattle_000D3AC4(out->m_7ec.m_0a);
    if (in->m_48 == 0) {
        switch (in->m_01) {
        case 0:
            Set(out, data_DllBattle_000DB258.m_fn[12]);
            return;
        case 1:
            if (in->m_49 == 0) {
                Set(out, data_DllBattle_000DB258.m_fn[13]);
            } else {
                Set(out, data_DllBattle_000DB258.m_fn[14]);
            }
            return;
        case 2:
            Set(out, data_DllBattle_000DB258.m_fn[15]);
            return;
        case 3:
            Set(out, data_DllBattle_000DB258.m_fn[16]);
            return;
        case 4:
            Set(out, data_DllBattle_000DB258.m_fn[17]);
            return;
        }
        } else {
        switch (in->m_01) {
        case 0:
            Set(out, data_DllBattle_000DB258.m_fn[18]);
            return;
        case 1:
            Set(out, data_DllBattle_000DB258.m_fn[19]);
            return;
        case 2:
            Set(out, data_DllBattle_000DB258.m_fn[20]);
            return;
        case 3:
            Set(out, data_DllBattle_000DB258.m_fn[21]);
            return;
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    Set(out, data_DllBattle_000DB258.m_fn[12]);
}

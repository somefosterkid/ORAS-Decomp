//@flags: fpreg
//! DllBattle:0x000D3854 _ZThn12_N28Unk_DllBattle_000D3854_Owner7OnEventEi
#include "types.h"
#include "DllBattle/Unk_DllBattle_000D3854.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_000003F8.h"

  // needed for the match
static __forceinline void SayIfIdle(Unk_DllBattle_000D3854_Obj *o, u32 msg, s32 flag, s32 se) {
    if (!o->IsBusy()) {
        sub_DllBattle_00000240(msg, 0, se, flag);
    }
}

bool Unk_DllBattle_000D3854_Owner::OnEvent(s32 event) {
    const u32 msg = 0xD002C;
    switch (event) {
    case 3: {
        u32 m = msg;  // needed for the match
        SayIfIdle(m_4, m, 0, -1);
        }
        break;
    case 5:
        if (sub_DllBattle_000003F8(msg, -1) == 0) {
            return true;
        }
        break;
    }
    return false;
}

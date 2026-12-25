//@flags: fpreg
//! DllBattle:0x0000D060 sub_DllBattle_0000D060
#include "types.h"
#include "DllBattle/Unk_DllBattle_SlotBank.h"
extern "C" s32 sub_DllBattle_0000D060(Unk_DllBattle_SlotBankOwner *self, s32 arg1, const u32 *arg2)
{
    Unk_DllBattle_SlotBank *bank = self->m_40;
    u8 i = *arg2;
    if (i >= 11) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    bank->Release(i);
    return 1;
}

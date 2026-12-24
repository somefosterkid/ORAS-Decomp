//! 0x0045D4DC sub_main_0045D4DC
#include "types.h"
#include "Unk_Misc10B.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "main/upstream/SwitchValues.h"
#include "game/Unk_GameData3F0E34.h"
#include "main/Unk_sub_main_0045D4DC.h"
#include "proto/sub_0014E380.h"

extern "C" s32 sub_00120E24(Unk_Query18 *self, u32 a1);
extern "C" void sub_0012D250(Unk_Flag57 *a0);
extern "C" void sub_0011C448(s32 a0);

extern "C" s32 sub_main_0045D4DC(Unk_sub_main_0045D4DC_Arg0 *arg0, u8 *out)
{
    if (!sub_00120E24((Unk_Query18 *)arg0, 1))
        return 0;
    *out = arg0->m_19;
    {
        Unk_GameLockedByte17788 &p = static_cast<Unk_main_Game *>(sub_0014E380())->unk_1C->m_gameData->m_17788;
        nn::nex::Unk_ScopedRecursiveMutexLock lock(&p.m_304);
        p.m_311 = 0;
    }
    sub_0012D250(static_cast<Unk_main_Game *>(sub_0014E380())->unk_24->unk_24);
    sub_0011C448(4);
    return 1;
}

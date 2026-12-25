//@flags: fpreg
//! DllBox:0x0001B9F0 sub_DllBox_0001B9F0
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_struct_0000E0C4_A1.h"
#include "DllBox/sub_DllBox_00000708.h"
#include "DllBox/sub_DllBox_000132B4.h"
#include "proto/sub_DllBox_00000180.h"

static inline void TwinHeld(Unk_DllBox_struct_0000CE78 *self, u16 sVar3, int kHeld)
{
    {
        sub_DllBox_00000708(self->m_4,2,0x24b,0x7b,sVar3,2,0,0,kHeld);
    }
    return;
}

extern "C" void sub_DllBox_0001B9F0(Unk_DllBox_struct_0000CE78 *self, Unk_DllBox_struct_0000E0C4_A1 *held, void *param_3, void *poke)
{
    int t4;
    u32 uVar6;
    u32 uVar7;
    u16 sVar3 = 0;
    u32 uVar9 = held->m_4f5;
    u32 uVar8 = held->m_4f4;
    u8 bVar1 = held->m_4f6;
    if (uVar9 == 0xfe || uVar9 == 0xfd) {
        t4 = 2;
    } else {
        t4 = 6;
    }
    u8 bVar2 = held->m_4f7;
    u16 iVar4 = t4;
    if (uVar9 == 0xfe) {
        uVar9 = 0;
        uVar8 = uVar8 + 0x1e;
    } else if (uVar9 == 0xfd) {
        uVar9 = 0xff;
    }
    for (uVar7 = 0; uVar7 < bVar2; uVar7 = uVar7 + 1) {
        for (uVar6 = 0; uVar6 < bVar1; uVar6 = uVar6 + 1) {
            sub_DllBox_000132B4(param_3,poke,uVar9,uVar7 * iVar4 + uVar8 + uVar6);
            int iVar5 = sub_DllBox_00000180(poke);
            if (iVar5 == 0) {
                sVar3 = sVar3 + 1;
            }
        }
    }
    TwinHeld(self, sVar3, 1);
}

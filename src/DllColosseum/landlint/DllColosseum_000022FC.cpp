//! DllColosseum:0x000022FC sub_DllColosseum_000022FC
#include "types.h"
#include "DllColosseum/sub_DllColosseum_00003038.h"
#include "DllColosseum/sub_DllColosseum_00000268.h"
#include "DllColosseum/sub_DllColosseum_00000300.h"
#include "proto/sub_DllColosseum_00000270.h"
#include "proto/sub_DllColosseum_00000260.h"
#include "DllColosseum/sub_DllColosseum_000030A0.h"
#include "DllColosseum/sub_DllColosseum_00003E8C.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"

static inline void TwinHeld(Unk_DllColosseum_vtable_000069C4 * p, int kHeld)
{
    p->m_ac = kHeld;
}

static inline void SetState000022FC(Unk_DllColosseum_vtable_000069C4 *p, u32 sub, s32 anim)
{
    TwinHeld(p, 1);
    p->m_a4 = sub;
    sub_DllColosseum_00003038(reinterpret_cast<Unk_sub_DllColosseum_00003038_Arg0 *>(p), anim);
}
//! DllColosseum:0x000022FC sub_DllColosseum_000022FC
extern "C" void sub_DllColosseum_000022FC(Unk_DllColosseum_vtable_000069C4 *param_1)
{
    u8 k80 = 4;
    Unk_DllColosseum_vtable_000069C4* param_1_c59 = param_1;
    void *uVar2;
    s32 anim2;
    void *uVar3;
    u8 bVar1;
    uVar2 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000300(uVar2,0,1);
    uVar2 = sub_DllColosseum_00000268(param_1);
    sub_DllColosseum_00000300(uVar2,1,0);
    bVar1 = param_1_c59->m_a0;
    if (0 == bVar1) {
        {
            s32 anim = param_1->m_ad == 1 ? 3 : 1;
    TwinHeld(param_1, 1);
    param_1->m_a4 = 0;
    sub_DllColosseum_00003038(reinterpret_cast<Unk_sub_DllColosseum_00003038_Arg0 *>(param_1), anim);
        }
        anim2 = 0x21;
    } else if (bVar1 == 1) {
        SetState000022FC(param_1, 0, 6);
        anim2 = 0x21;
    } else if (bVar1 == 2) {
        SetState000022FC(param_1, 2, 8);
        anim2 = 0x27;
    } else {
        SetState000022FC(param_1, 0, 10);
        anim2 = 0x21;
    }
    uVar3 = sub_DllColosseum_00000268(param_1_c59);
    sub_DllColosseum_00000270(uVar3,3,3,0);
    sub_DllColosseum_00000260(param_1_c59,3,0,anim2);
    sub_DllColosseum_000030A0(param_1_c59,k80);
    sub_DllColosseum_00003E8C(param_1_c59,param_1_c59->m_78);
    return;
}


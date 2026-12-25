//@flags: fpreg
//! DllUSSecretBase:0x000067BC sub_DllUSSecretBase_000067BC
#include "types.h"
#include "DllUSSecretBase/Unk_SBTurnTable.h"
#include "DllUSSecretBase/Unk_SBSpin.h"
extern "C" Unk_SBTurnDest *sub_DllUSSecretBase_000002A8(void *);
extern "C" u8 sub_DllUSSecretBase_000002B0(void *);
extern "C" void sub_DllUSSecretBase_000002B8(void *, Unk_SBSpinCmd *, s32);
extern "C" void sub_DllUSSecretBase_000002E0(void *, f32 *);
extern "C" void sub_DllUSSecretBase_00007B34(Unk_SBSpinRect *, const u16 *);

extern "C" void sub_DllUSSecretBase_000067BC(Unk_SBSpinSelf *self, u32 unused, void **work)
{
    Unk_SBSpinCells corner;
    s16 z;
    s16 x;
    s32 n;
    void *model;
    s32 xs;
    s32 index;
    Unk_SBSpinDirs dirs;
    Unk_SBSpinCells next;
    model = sub_DllUSSecretBase_000002A8(*work)->m_c;
    f32 pos[3];
    sub_DllUSSecretBase_000002E0(model, pos);
    xs = (s16)(s32)pos[0];
    x = (s16)(xs / 18);
    {
        s32 zs = (s16)(s32)pos[2];
        z = (s16)(zs / 18);
    }
    Unk_SBSpinRect rect;
    sub_DllUSSecretBase_00007B34(&rect, &self->m_3a);
    index = -1;
    for (s32 i = 0; i < rect.m_6; i++) {
        for (s32 j = 0; j < rect.m_4; j++) {
            if (rect.m_0 + j == x && rect.m_2 + i == z) {
                index = rect.m_4 * i + j;
                break;
            }
        }
        if (index >= 0) {
            break;
        }
    }
    if (index == 4) {
        self->m_54[0].m_0 = 1;
        self->m_54[0].m_2 = sub_DllUSSecretBase_000002B0(model);
        self->m_54[0].m_3 = 0xf;
        self->m_54[1].m_0 = 0x39;
        self->m_54[1].m_2 = sub_DllUSSecretBase_000002B0(model);
        self->m_54[1].m_3 = 1;
        sub_DllUSSecretBase_000002B8(model, self->m_54, 2);
        return;
    }
    dirs = data_DllUSSecretBase_00011000.m_348;
    corner = data_DllUSSecretBase_00011000.m_354;
    next = data_DllUSSecretBase_00011000.m_378;
    self->m_54[0].m_0 = 0x19;
    self->m_54[0].m_2 = dirs.m_0[index];
    self->m_54[0].m_3 = 1;
    n = 1;
    do {
        index = next.m_0[index];
        if (index == 0 || index == 2 || index == 6 || index == 8) {
            self->m_54[n].m_0 = 1;
            s32 index_in = index;
            self->m_54[n].m_2 = dirs.m_0[corner.m_0[index_in]];
            self->m_54[n].m_3 = 10;
            n++;
        }
        self->m_54[n].m_0 = 0x19;
        self->m_54[n].m_2 = dirs.m_0[index];
        self->m_54[n].m_3 = 1;
        n++;
    } while (n < 12);
    sub_DllUSSecretBase_000002B8(model, self->m_54, 12);
}

//! DllUSSecretBase:0x000067BC sub_DllUSSecretBase_000067BC
#include "types.h"
#include "DllUSSecretBase/Unk_SBTurnTable.h"
#include "DllUSSecretBase/Unk_SBSpin.h"
extern "C" Unk_SBTurnDest *sub_DllUSSecretBase_000002A8(void *);
extern "C" u8 sub_DllUSSecretBase_000002B0(void *);
extern "C" void sub_DllUSSecretBase_000002B8(void *, Unk_SBSpinCmd *, s32);
extern "C" void sub_DllUSSecretBase_000002E0(void *, f32 *);
extern "C" void sub_DllUSSecretBase_00007B34(Unk_SBSpinRect *, const u16 *);

static __forceinline void Part1(Unk_SBSpinSelf *obj1, s32 n_1, s32 lit0_1) { obj1 -> m_54 [ n_1 ] . m_0 = lit0_1 ; }
extern "C" void sub_DllUSSecretBase_000067BC(Unk_SBSpinSelf *self, u32 unused, void **work)
{
    s32 n;
    s16 z;
  void ** work_l = work;
    void *model = sub_DllUSSecretBase_000002A8(*work_l)->m_c;
    f32 pos[3];
    sub_DllUSSecretBase_000002E0(model, pos);
    s32 xs = (s16)(s32)pos[0];
    s16 x = (s16)(xs / 18);
    {
        s32 zs = (s16)(s32)pos[2];
        z = (s16)(zs / 18);
    }
    Unk_SBSpinRect rect;
    sub_DllUSSecretBase_00007B34(&rect, &self->m_3a);
    s32 index = -1;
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
    Unk_SBSpinDirs dirs = data_DllUSSecretBase_00011000.m_348;
    Unk_SBSpinCells corner = data_DllUSSecretBase_00011000.m_354;
    Unk_SBSpinCells next = data_DllUSSecretBase_00011000.m_378;
    s32 lit0 = 0x19;
    self->m_54[0].m_0 = lit0;
    self->m_54[0].m_2 = dirs.m_0[index];
    self->m_54[0].m_3 = 1;
    n = 1;
    do {
        index = next.m_0[index];
        switch (index) {
        case 0:
        case 2:
        case 6:
        case 8:
            Unk_SBSpinCmd *entry = &self->m_54[n];
            entry->m_2 = dirs.m_0[corner.m_0[index]];
            entry->m_0 = 1;
            entry->m_3 = 10;
            n++;
            break;
        }
        Part1(self, n, lit0);
        self->m_54[n].m_2 = dirs.m_0[index];
        self->m_54[n].m_3 = 1;
        n++;
    } while (n < 12);
    sub_DllUSSecretBase_000002B8(model, self->m_54, 12);
}

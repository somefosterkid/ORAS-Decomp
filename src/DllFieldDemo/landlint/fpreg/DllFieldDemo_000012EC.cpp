//@flags: fpreg
//! DllFieldDemo:0x000012EC sub_DllFieldDemo_000012EC
#include "types.h"
#include "DllFieldDemo/Unk_sub_DllFieldDemo_000012EC_Arg0.h"

extern "C" u32 sub_DllFieldDemo_00000290(Unk_sub_DllFieldDemo_000012EC_Host *host);
extern "C" u32 sub_DllFieldDemo_00000298(Unk_sub_DllFieldDemo_000012EC_Host *host, s32 index);
extern "C" u32 sub_DllFieldDemo_000002A0(u32 archive, u32 entry);
extern "C" void sub_DllFieldDemo_00000340(Unk_f_DllSequence_00013CA0_Arg0 *seq, Unk_sub_DllFieldDemo_000012EC_Host *host);
extern "C" u32 sub_DllFieldDemo_00000248(Unk_f_DllSequence_00013CA0_Arg0 *seq);
extern "C" void sub_DllFieldDemo_00000348(Unk_sub_DllFieldDemo_000012EC_View *view, Unk_sub_DllFieldDemo_000012EC_Host *host, u32 id);
extern "C" void sub_DllFieldDemo_00000350(Unk_sub_DllFieldDemo_000012EC_View *view);
extern "C" void sub_DllFieldDemo_00000358(Unk_sub_DllFieldDemo_000012EC_Player *player, Unk_sub_DllFieldDemo_000012EC_Host *host, u32 id, s32 a, s32 b, s32 c);
extern "C" void sub_DllFieldDemo_00000360(Unk_sub_DllFieldDemo_000012EC_View *view);
extern "C" void sub_DllFieldDemo_00000368(Unk_sub_DllFieldDemo_000012EC_Player *player, Unk_sub_DllFieldDemo_000012EC_Host *host, u32 id, u32 res0, u32 res1, s32 slot, s32 flag);
extern "C" void sub_DllFieldDemo_00000370(Unk_sub_DllFieldDemo_000012EC_Player *player, Unk_sub_DllFieldDemo_000012EC_Host *host, u32 id, s32 flag);
extern "C" void sub_DllFieldDemo_00000378(Unk_f_DllSequence_00013CA0_Arg0 *seq, Unk_sub_DllFieldDemo_000012EC_Host *host);
extern "C" u32 sub_DllFieldDemo_000002E0(void);
extern "C" u32 sub_DllFieldDemo_00000380(u32 value);
extern "C" void sub_DllFieldDemo_00000388(Unk_sub_DllFieldDemo_000012EC_Sound *sound, u32 value);
extern "C" void sub_DllFieldDemo_00000390(Unk_f_DllSequence_00013CA0_Arg0 *seq, Unk_sub_DllFieldDemo_000012EC_Host *host);

static __forceinline u32 GetBaseId(const Unk_f_DllSequence_00013CA0_Arg0 *const &seq) {
    return seq->m_c->m_10;
}

extern "C" void sub_DllFieldDemo_000012EC(Unk_sub_DllFieldDemo_000012EC_Arg0 *self) {
    u32 archive = sub_DllFieldDemo_00000290(self->m_4);
    u32 res0 = sub_DllFieldDemo_000002A0(archive, sub_DllFieldDemo_00000298(self->m_4, 0));
    u32 res1 = sub_DllFieldDemo_000002A0(archive, sub_DllFieldDemo_00000298(self->m_4, 2));
    Unk_sub_DllFieldDemo_000012EC_Player *player = self->m_c->m_38;
    { Unk_f_DllSequence_00013CA0_Arg0 * *g_14 = &self->m_14; sub_DllFieldDemo_00000340((*g_14), self->m_4);
    { Unk_f_DllSequence_00013CA0_Arg0 * *g_14 = &self->m_14; sub_DllFieldDemo_00000348(self->m_10, self->m_4, sub_DllFieldDemo_00000248((*g_14)));
    sub_DllFieldDemo_00000350(self->m_10);
    sub_DllFieldDemo_00000358(player, self->m_4, sub_DllFieldDemo_00000248(self->m_14), -1, 1, 0);
    sub_DllFieldDemo_00000360(self->m_10);
    sub_DllFieldDemo_00000368(player, self->m_4, GetBaseId(self->m_14), res0, res1, 3, 0);
    Unk_sub_DllFieldDemo_000012EC_Arg0 * self_in = self;
    sub_DllFieldDemo_00000368(player, self_in->m_4, GetBaseId(self_in->m_14), res0, res1, 0, 0);
    sub_DllFieldDemo_00000368(player, self->m_4, sub_DllFieldDemo_00000248(self->m_14), res0, res1, 5, 0);
    sub_DllFieldDemo_00000368(player, self->m_4, GetBaseId(self->m_14), res0, res1, 4, 0);
    sub_DllFieldDemo_00000370(player, self->m_4, sub_DllFieldDemo_00000248(self->m_14), 0);
    sub_DllFieldDemo_00000378(self->m_14, self->m_4);
    sub_DllFieldDemo_00000388(self->m_b8, sub_DllFieldDemo_00000380(sub_DllFieldDemo_000002E0()));
    sub_DllFieldDemo_00000368(player, self->m_4, GetBaseId(self->m_14), res0, res1, 10, 0);
    sub_DllFieldDemo_00000368(player, self->m_4, self->m_30, res0, res1, 8, 0);
    sub_DllFieldDemo_00000390(self->m_14, self->m_4); }
}
}

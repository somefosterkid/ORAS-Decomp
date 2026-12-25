//@flags: fpreg
//! DllHeading:0x00008890 sub_DllHeading_00008890
#include "types.h"
#include "DllHeading/Unk_DllHeading_00002E98.h"

extern "C" s32 sub_DllHeading_00000270(Unk_DllHeading_00002E98_View *a0, s32 a1);
extern "C" s32 sub_DllHeading_000001D8(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllHeading_00000208(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2);
extern "C" s32 sub_DllHeading_00000278(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2);
extern "C" s32 sub_DllHeading_00000280(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2);
extern "C" s32 sub_DllHeading_00000288(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2);
extern "C" s32 sub_DllHeading_00000440(Unk_DllHeading_00002E98_Slots *a0, Unk_DllHeading_00002E98_View *a1, s32 a2, s32 a3, s32 a4);

extern "C" const Unk_DllHeading_00002E98_Table data_DllHeading_00014C00;

template<int id> static __forceinline void Load(Unk_DllHeading_00002E98 *self) {
    sub_DllHeading_000001D8(&self->m_4, self->m_10, id, 0, 1);
}

static __forceinline void Stop(Unk_DllHeading_00002E98 *self, s32 id) {
    sub_DllHeading_00000278(&self->m_4, self->m_10, id);
}

template<int id> static __forceinline void Play(Unk_DllHeading_00002E98 *self) {
    if (!sub_DllHeading_00000270(self->m_10, id)) {
        Load<id>(self);
    }
}

extern "C" void sub_DllHeading_00008890(Unk_DllHeading_00002E98 *self) {
    sub_DllHeading_00000288(&self->m_4, self->m_10, 0x1E);
    if (self->m_c->m_4c->m_56) {
        sub_DllHeading_00000288(&self->m_4, self->m_10, 0x25);
        s32 value = self->m_c->m_44;
        sub_DllHeading_00000440(&self->m_4, self->m_10, 0x28, value, 6);
        sub_DllHeading_00000440(&self->m_4, self->m_10, 0x26, value, 6);
        if (sub_DllHeading_00000208(&self->m_4, self->m_10, 1)) {
            Load<1>(self);
        }
        Stop(self, 2);
        Stop(self, 3);
        Stop(self, 4);
        Play<5>(self);
    } else {
        sub_DllHeading_00000280(&self->m_4, self->m_10, 0x25);
        Stop(self, 5);
        Unk_DllHeading_00002E98_Info *info = self->m_c->m_4c;
        const s32 &level = info->m_10;
        const Unk_DllHeading_00002E98_Limits limits = info->m_0 != 0 ? data_DllHeading_00014C00.m_3ec[1] : data_DllHeading_00014C00.m_3ec[0];
        if (limits.m_0[0] >= level) {
            Stop(self, 2);
            Stop(self, 3);
            Stop(self, 4);
            Play<6>(self);
        } else if (limits.m_0[1] >= level) {
            Stop(self, 6);
            Play<2>(self);
        } else if (limits.m_0[2] >= level) {
            Stop(self, 2);
            Play<3>(self);
        } else {
            Stop(self, 3);
            Play<4>(self);
        }
    }
}

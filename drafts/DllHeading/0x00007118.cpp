//! DllHeading:0x00007118 sub_DllHeading_00007118
#include "types.h"
#include "Vec3.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"
#include "DllHeading/Unk_DllHeading_this_000043D0.h"

extern "C" void sub_DllHeading_00000520(app::util::LytUtil* lyt, Unk_0014D580* handle, s32 pane, Vec3* pos);
extern "C" void sub_DllHeading_000005C0(Unk_0014D580* handle);
extern "C" u32 sub_DllHeading_00000668(u8* data);
extern "C" void sub_DllHeading_000045A8(Unk_DllHeading_vtable_000152A0* reward);
extern "C" void sub_DllHeading_0000484C(Unk_DllHeading_vtable_00015270* model, s32 a1);
extern "C" void sub_DllHeading_00004AE8(Unk_DllHeading_vtable_000152EC* prior);
extern "C" void sub_DllHeading_00004B74(Unk_DllHeading_vtable_00015280* down, s32 a1);
extern "C" void sub_DllHeading_00004E1C(Unk_DllHeading_vtable_00015290* effect);
extern "C" void sub_DllHeading_000050DC(Unk_DllHeading_vtable_00015270* model);
extern "C" void sub_DllHeading_000090F0(Unk_DllHeading_vtable_000152FC* front);
extern "C" const Vec3 data_DllHeading_000001A4[][6];
extern "C" const Unk_DllHeading_13EE8 data_DllHeading_00013EE8[];
extern "C" const s32 data_DllHeading_00014DA8[52][2];

static __forceinline const s32* RewardCounts(Unk_DllHeading_vtable_000152FC* front)
{
    const s32* counts = 0;
    if (front->m_28 != 8) {
        counts = data_DllHeading_00013EE8[front->Info()->m_mode].m_40[front->m_28];
    }
    return counts;
}

static __forceinline void Start(Unk_DllHeading_vtable_000152A0* reward)
{
    if (reward->m_10 != -1) {
        return;
    }
    const s32* counts = reward->Info()->m_4c;
    const s32* p = counts;
    s32 total = 0;
    for (s32 i = 0xC; i != 0; i--) {
        total += p[0];
        total += p[1];
        p += 2;
    }
    reward->m_28 = total;
    s32 shown = 0;
    for (s32 i = 0; i < 26; i++) {
        for (s32 n = counts[i]; n != 0; n--) {
            Vec3 pos = data_DllHeading_000001A4[reward->m_28 - 1][shown];
            u32 pane = n + i * 2 - 1;
            sub_DllHeading_00000520(reward->Lyt(), reward->m_18, data_DllHeading_00014DA8[pane][0], &pos);
            shown++;
        }
    }
    reward->m_c = 0;
    reward->m_10 = 0;
}

extern "C" s32 sub_DllHeading_00007118(Unk_DllHeading_vtable_000152B0* self)
{
    sub_DllHeading_000005C0(self->m_partC8->m_c);
    sub_DllHeading_000050DC(self->m_partB8);
    Unk_DllHeading_vtable_000152FC* front = self->m_partB0;
    sub_DllHeading_000090F0(front);
    sub_DllHeading_000005C0(front->m_10);
    sub_DllHeading_00004E1C(self->m_partA8);
    sub_DllHeading_00004B74(self->m_partB4, 3);
    sub_DllHeading_00004AE8(self->m_partC4);
    if (self->m_partB0->m_1c == 8) {
        if (self->m_info.m_46 < self->m_partB0->m_28 && self->m_info.m_46 < 3 && self->m_partB0->m_28 >= 3) {
            self->m_info.m_59 = 1;
        }
        self->m_info.m_4c = RewardCounts(self->m_partB0);
        Start(self->m_partBC);
        self->m_info.m_48 = self->m_partBC->m_28;
        if (sub_DllHeading_00000668(&self->m_owner->m_0->m_8) + self->m_info.m_48 > 100) {
            self->m_info.m_5a = 1;
        }
        Unk_DllHeading_vtable_000152A0* reward = self->m_partBC;
        if (reward->m_c == 0) {
            sub_DllHeading_000045A8(reward);
        }
        sub_DllHeading_000005C0(reward->m_18);
        if (self->m_partBC->m_24 == 1) {
            sub_DllHeading_0000484C(self->m_partB8, 1);
            return 6;
        }
    }
    return 5;
}

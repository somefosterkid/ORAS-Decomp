//! DllHeading:0x00007D84 _ZN30Unk_DllHeading_vtable_000152B03vf4Ev
#include "types.h"
#include "Vec3.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"

extern "C" void sub_DllHeading_00000228(app::util::LytUtil* lyt, Unk_0014D580* handle, s32 pane, Vec3* pos);
extern "C" void sub_DllHeading_00000520(app::util::LytUtil* lyt, Unk_0014D580* handle, s32 pane, Vec3* pos);
extern "C" s32 sub_DllHeading_00000688(Unk_DllHeading_vtable_00015280_Poly* p);
extern "C" void sub_DllHeading_00000690(Unk_DllHeading_vtable_00015280_Poly* p);
extern "C" void sub_DllHeading_00003FA8(Unk_DllHeading_vtable_00015290* effect);
extern "C" void sub_DllHeading_00004104(Unk_DllHeading_vtable_00015270* model);
extern "C" const s32 data_DllHeading_00014DA8[52][2];

static inline void DrawReward(Unk_DllHeading_vtable_000152A0* reward)
{
    for (u8 i = 0; i < 52; i++) {
        Vec3 pos;
        sub_DllHeading_00000228(reward->Lyt(), reward->m_18, data_DllHeading_00014DA8[i][0], &pos);
        sub_DllHeading_00000520(reward->Lyt(), reward->m_18, data_DllHeading_00014DA8[i][0], &pos);
    }
    reward->Draw();
}

void Unk_DllHeading_vtable_000152B0::vf4()
{
    switch (m_30) {
    case 0:
        break;
    case 1:
        m_partC8->Draw();
        m_partAC->Draw();
        sub_DllHeading_00004104(m_partB8);
        m_partC0->Draw();
        m_partC4->Draw();
        sub_DllHeading_00003FA8(m_partA8);
        break;
    case 2:
    case 3:
    case 4:
        m_partC8->Draw();
        m_partAC->Draw();
        sub_DllHeading_00004104(m_partB8);
        m_partA4->Draw();
        m_partB0->Draw();
        m_partC4->Draw();
        m_partB4->Draw();
        sub_DllHeading_00003FA8(m_partA8);
        break;
    case 5:
        m_partC8->Draw();
        m_partAC->Draw();
        sub_DllHeading_00004104(m_partB8);
        m_partB0->Draw();
        DrawReward(m_partBC);
        m_partC4->Draw();
        m_partB4->Draw();
        break;
    case 6:
        m_partC8->Draw();
        m_partAC->Draw();
        sub_DllHeading_00004104(m_partB8);
        m_partB0->Draw();
        DrawReward(m_partBC);
        m_partC4->Draw();
        m_partB4->Draw();
        {
            Unk_DllHeading_vtable_00015280* down = m_partB4;
            if (sub_DllHeading_00000688(down->m_2c)) {
                sub_DllHeading_00000690(down->m_30);
            }
        }
        break;
    }
}

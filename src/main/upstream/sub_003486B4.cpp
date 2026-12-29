// from lovinitvernon/oras-decomp (CC0), src/main/app/tool/TalkWindow/sub_003486B4.cpp
#include "Vec3.h"
#include "main/upstream/sub_003486B4.h"
//! 0x003486B4 _ZN10Unk_3486B46CreateEjPK20Unk_main_CreateParam
void Unk_3486B4::Create(u32 a1, const Unk_main_CreateParam* param) {
    Unk_main_CreateParam standard = {
        Vec3Init(0.0f, 0.0f, 0.0f), Unk_main_Scale(1.0f, 1.0f), Vec3Init(0.0f, 0.0f, 0.0f), 0,
    };
    m_handle = sub_0034E38C(m_manager, unk_10, param == 0 ? &standard : param, unk_5C, 0, a1, unk_8);
    m_created = true;
}

//@flags: fpreg
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001FBC0.h"
#include "proto/sub_DllBattleMatch_000003DC.h"
#include "proto/sub_DllBattleMatch_000005E4.h"
#include "proto/sub_DllBattleMatch_0000064C.h"
#include "proto/sub_DllBattleMatch_00000654.h"
#include "proto/sub_DllBattleMatch_0000088C.h"
#include "proto/sub_DllBattleMatch_00000BB4.h"

//! DllBattleMatch:0x000148D0 _ZN34Unk_DllBattleMatch_vtable_0001FBC010PglEvent11Ejj
//! DllBattleMatch:0x0001AE1C _ZThn84_N34Unk_DllBattleMatch_vtable_0001FBC010PglEvent11Ejj
void Unk_DllBattleMatch_vtable_0001FBC0::PglEvent11(u32 a1, u32 a2)
{
    if (!sub_DllBattleMatch_00000654(sub_DllBattleMatch_000003DC(), a2)) {
        sub_DllBattleMatch_000005E4(sub_DllBattleMatch_000003DC(), a2);
    }
    for (int i = 0; i < 2; i++) {
        sub_DllBattleMatch_00000BB4(m_18);
    }
    Finish(26);
    m_38 = 7;
}

//! DllBattleMatch:0x00014828 _ZN34Unk_DllBattleMatch_vtable_0001FBC010PglEvent12Ejj
//! DllBattleMatch:0x0001AD74 _ZThn84_N34Unk_DllBattleMatch_vtable_0001FBC010PglEvent12Ejj
void Unk_DllBattleMatch_vtable_0001FBC0::PglEvent12(u32 a1, u32 a2)
{
    sub_DllBattleMatch_0000088C(sub_DllBattleMatch_000003DC(), a2);
    for (int i = 0; i < 2; i++) {
        sub_DllBattleMatch_00000BB4(m_18);
    }
    Finish(26);
    m_38 = 7;
}

//! DllBattleMatch:0x0001487C _ZN34Unk_DllBattleMatch_vtable_0001FBC010PglEvent13Ejjj
//! DllBattleMatch:0x0001ADC8 _ZThn84_N34Unk_DllBattleMatch_vtable_0001FBC010PglEvent13Ejjj
void Unk_DllBattleMatch_vtable_0001FBC0::PglEvent13(u32 a1, u32 a2, u32 a3)
{
    sub_DllBattleMatch_0000064C(sub_DllBattleMatch_000003DC(), a3);
    for (int i = 0; i < 2; i++) {
        sub_DllBattleMatch_00000BB4(m_18);
    }
    Finish(26);
    m_38 = 7;
}

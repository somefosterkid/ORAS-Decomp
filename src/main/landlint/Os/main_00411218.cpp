//@flags: Os
#include "Unk_main_vtable_005DF7B8.h"
Unk_main_vtable_005DF66C::Unk_main_vtable_005DF66C(Unk_Releasable **pool, u32 capacity, u8 cut)
    : m_04(pool), m_08(0), m_c(capacity), m_10(cut), m_14(0), m_18(0), m_20(0), m_28(1), m_2c(0) {}
__forceinline Unk_main_vtable_005DF728::Unk_main_vtable_005DF728(Unk_Releasable **pool)
    : Unk_main_vtable_005DF66C(pool, data_0062AC80.m_4, 0), m_30(data_0062AC80.m_4) {}
//! 0x00411218 _ZN24Unk_main_vtable_005DF7B8C1EPP14Unk_ReleasablehPK18Unk_Table_0056B920a
Unk_main_vtable_005DF7B8::Unk_main_vtable_005DF7B8(Unk_Releasable **pool, u8 archive, const Unk_Table_0056B920 *record, s8 flag)
    : Unk_main_vtable_005DF728(pool), m_34(archive), m_38(record), m_3c(flag) {}

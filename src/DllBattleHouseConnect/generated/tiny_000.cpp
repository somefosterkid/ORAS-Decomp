// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllBattleHouseConnect/Unk_f_DllBattleHouseConnect_00000710_Arg0.h"
#include "DllBattleHouseConnect/Unk_f_DllBattleHouseConnect_0000082C_Arg0.h"
#include "DllBattleHouseConnect/Unk_f_DllBattleHouseConnect_00000AE4_Arg0.h"
#include "DllBattleHouseConnect/Unk_f_DllBattleHouseConnect_00000C24_Arg0.h"
#include "DllBattleHouseConnect/Unk_f_DllBattleHouseConnect_00000F54_Arg0.h"
#include "DllBattleHouseConnect/Unk_f_DllBattleHouseConnect_000011EC_Arg0.h"
#include "DllBattleHouseConnect/Unk_f_DllBattleHouseConnect_000011FC_Arg0.h"

u32 f_DllBattleHouseConnect_000001C0();
u32 f_DllBattleHouseConnect_000001C8(u32);

//! DllBattleHouseConnect:0x00000300 f_DllBattleHouseConnect_00000300
void f_DllBattleHouseConnect_00000300()
{
}

//! DllBattleHouseConnect:0x00000710 f_DllBattleHouseConnect_00000710
void f_DllBattleHouseConnect_00000710(Unk_f_DllBattleHouseConnect_00000710_Arg0 *a0)
{
    a0->m_value55 = (u8)0xF;
}

//! DllBattleHouseConnect:0x00000820 f_DllBattleHouseConnect_00000820
void f_DllBattleHouseConnect_00000820()
{
}

//! DllBattleHouseConnect:0x0000082C f_DllBattleHouseConnect_0000082C
u32 f_DllBattleHouseConnect_0000082C(Unk_f_DllBattleHouseConnect_0000082C_Arg0 *a0)
{
    return (a0->m_b9 != 0 ? 0xF : 9);
}

//! DllBattleHouseConnect:0x00000840 f_DllBattleHouseConnect_00000840
void f_DllBattleHouseConnect_00000840()
{
}

//! DllBattleHouseConnect:0x00000A70 f_DllBattleHouseConnect_00000A70
void f_DllBattleHouseConnect_00000A70()
{
}

//! DllBattleHouseConnect:0x00000AE4 f_DllBattleHouseConnect_00000AE4
void f_DllBattleHouseConnect_00000AE4(Unk_f_DllBattleHouseConnect_00000AE4_Arg0 *a0)
{
    a0->m_valueB9 = (u8)1;
}

//! DllBattleHouseConnect:0x00000AF0 f_DllBattleHouseConnect_00000AF0
void f_DllBattleHouseConnect_00000AF0()
{
}

//! DllBattleHouseConnect:0x00000C24 f_DllBattleHouseConnect_00000C24
u32 f_DllBattleHouseConnect_00000C24(Unk_f_DllBattleHouseConnect_00000C24_Arg0 *a0)
{
    if (a0->m_f0 == 0) {
        return 0xF;
    }
    if (a0->m_f0->m_106 == 0) {
        return 0xA;
    }
    u32 v0 = f_DllBattleHouseConnect_000001C0();
    f_DllBattleHouseConnect_000001C8(v0);
    a0->m_f0 = 0;
    return 0xF;
}

//! DllBattleHouseConnect:0x00000F54 f_DllBattleHouseConnect_00000F54
u32 f_DllBattleHouseConnect_00000F54(Unk_f_DllBattleHouseConnect_00000F54_Arg0 *a0)
{
    a0->m_54 = (u8)1;
    return 0xF;
}

//! DllBattleHouseConnect:0x000011E4 f_DllBattleHouseConnect_000011E4
void f_DllBattleHouseConnect_000011E4()
{
}

//! DllBattleHouseConnect:0x000011E8 f_DllBattleHouseConnect_000011E8
void f_DllBattleHouseConnect_000011E8()
{
}

//! DllBattleHouseConnect:0x000011EC f_DllBattleHouseConnect_000011EC
void f_DllBattleHouseConnect_000011EC(Unk_f_DllBattleHouseConnect_000011EC_Arg0 *a0)
{
    a0->m_99 = (u8)1;
}

//! DllBattleHouseConnect:0x000011F8 f_DllBattleHouseConnect_000011F8
void f_DllBattleHouseConnect_000011F8()
{
}

//! DllBattleHouseConnect:0x000011FC f_DllBattleHouseConnect_000011FC
void f_DllBattleHouseConnect_000011FC(Unk_f_DllBattleHouseConnect_000011FC_Arg0 *a0)
{
    a0->m_31 = (u8)0xF;
}

//! DllBattleHouseConnect:0x00001208 f_DllBattleHouseConnect_00001208
void f_DllBattleHouseConnect_00001208()
{
}


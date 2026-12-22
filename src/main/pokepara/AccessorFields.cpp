// pml::pokepara::Accessor: one value of the Pokemon record each; decrypt, read or write, encrypt again
#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_0016BC7C.h"
#include "main/sub_main_0016BCFC.h"
#include "main/sub_main_00176E84.h"
#include "main/sub_main_00168DCC.h"
#include "main/sub_main_0014EA9C.h"

//! 0x0012FD54 sub_main_0012FD54
extern "C" u32 sub_main_0012FD54(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u32 value = sub_main_0016BC7C(accessor, 0)->individual >> POKEPARA_HAS_NICKNAME_SHIFT;
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x0014F3DC sub_main_0014F3DC
extern "C" void sub_main_0014F3DC(Unk_main_vtable_005DE8C4 *accessor, u32 index, u8 value)
{
    if (index >= 4) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_00168E3C(accessor);
    sub_main_0016BC7C(accessor, 1)->movePpUps[index] = value;
    sub_main_00168DCC(accessor);
}

//! 0x0014F530 sub_main_0014F530
extern "C" void sub_main_0014F530(Unk_main_vtable_005DE8C4 *accessor, u32 index, u8 value)
{
    if (index >= 4) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_00168E3C(accessor);
    sub_main_0016BC7C(accessor, 1)->movePp[index] = value;
    sub_main_00168DCC(accessor);
}

//! 0x0014FB30 sub_main_0014FB30
extern "C" void sub_main_0014FB30(Unk_main_vtable_005DE8C4 *accessor, u8 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BCFC(accessor, 0)->language = value;
    sub_main_00168DCC(accessor);
}

//! 0x0014FB88 sub_main_0014FB88
extern "C" void sub_main_0014FB88(Unk_main_vtable_005DE8C4 *accessor, u32 index, u16 value)
{
    if (index >= 4) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_00168E3C(accessor);
    sub_main_0016BC7C(accessor, 1)->moves[index] = value;
    sub_main_00168DCC(accessor);
}

//! 0x0016BBC0 sub_main_0016BBC0
extern "C" u32 sub_main_0016BBC0(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u32 value = sub_main_0016BC7C(accessor, 0)->individual & POKEPARA_IV_HP_MASK;
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x003B2B64 sub_main_003B2B64
extern "C" void sub_main_003B2B64(Unk_main_vtable_005DE8C4 *accessor, u8 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BC00(accessor, 1)->pokerus = value;
    sub_main_00168DCC(accessor);
}

//! 0x003B2B90 sub_main_003B2B90
extern "C" void sub_main_003B2B90(Unk_main_vtable_005DE8C4 *accessor, u8 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BCFC(accessor, 1)->metDay = value;
    sub_main_00168DCC(accessor);
}

//! 0x003B305C sub_main_003B305C
extern "C" void sub_main_003B305C(Unk_main_vtable_005DE8C4 *accessor, u32 index, u16 value)
{
    if (index >= 4) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    sub_main_00168E3C(accessor);
    sub_main_0016BC7C(accessor, 1)->relearnMoves[index] = value;
    sub_main_00168DCC(accessor);
}

//! 0x003B3310 sub_main_003B3310
extern "C" void sub_main_003B3310(Unk_main_vtable_005DE8C4 *accessor, u8 value)
{
    sub_main_00168E3C(accessor);
    sub_main_00176E84(accessor, 1)->handlerGender = value;
    sub_main_00168DCC(accessor);
}

//! 0x003B333C sub_main_003B333C
extern "C" void sub_main_003B333C(Unk_main_vtable_005DE8C4 *accessor, u8 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BCFC(accessor, 1)->eggMonth = value;
    sub_main_00168DCC(accessor);
}

//! 0x003B3688 sub_main_003B3688
extern "C" void sub_main_003B3688(Unk_main_vtable_005DE8C4 *accessor, u32 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BC00(accessor, 1)->formArgument = value;
    sub_main_00168DCC(accessor);
}

//! 0x003B3AD0 sub_main_003B3AD0
extern "C" void sub_main_003B3AD0(Unk_main_vtable_005DE8C4 *accessor, u8 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BC00(accessor, 1)->contest[2] = value;
    sub_main_00168DCC(accessor);
}

//! 0x003B3BD0 sub_main_003B3BD0
extern "C" void sub_main_003B3BD0(Unk_main_vtable_005DE8C4 *accessor, u8 value)
{
    sub_main_00168E3C(accessor);
    sub_main_0016BC00(accessor, 1)->contest[0] = value;
    sub_main_00168DCC(accessor);
}

//! 0x004D18D4 sub_main_004D18D4
extern "C" u8 sub_main_004D18D4(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u8 value = sub_main_0016BC00(accessor, 0)->contest[1];
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x004D1900 sub_main_004D1900
extern "C" u8 sub_main_004D1900(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u8 value = sub_main_0016BCFC(accessor, 0)->metYear;
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x004D1A40 sub_main_004D1A40
extern "C" u8 sub_main_004D1A40(Unk_main_vtable_005DE8C4 *accessor)
{
    u8 value;
    sub_main_00168E3C(accessor);
    if (sub_main_00176E84(accessor, 0)->isHandled != 0) {
        value = sub_main_00176E84(accessor, 0)->handlerFriendship;
    } else {
        value = sub_main_0016BCFC(accessor, 0)->friendship;
    }
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x004D1A94 sub_main_004D1A94
extern "C" u8 sub_main_004D1A94(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u8 value = sub_main_0016BCFC(accessor, 0)->encounterType;
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x004D1B4C sub_main_004D1B4C
extern "C" u8 sub_main_004D1B4C(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u8 value = sub_main_0016BCFC(accessor, 0)->memory;
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x004D1B78 sub_main_004D1B78
extern "C" u16 sub_main_004D1B78(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u16 value = sub_main_0016BCFC(accessor, 0)->memoryArg;
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x004D1BA4 sub_main_004D1BA4
extern "C" u8 sub_main_004D1BA4(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u8 value = sub_main_0016BCFC(accessor, 0)->feeling;
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x004D1BD0 sub_main_004D1BD0
extern "C" u8 sub_main_004D1BD0(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u8 value = sub_main_0016BCFC(accessor, 0)->eggDay;
    sub_main_00168DCC(accessor);
    return value;
}

//! 0x004D1F14 sub_main_004D1F14
extern "C" u8 sub_main_004D1F14(Unk_main_vtable_005DE8C4 *accessor)
{
    sub_main_00168E3C(accessor);
    u8 value = sub_main_0016BCFC(accessor, 0)->eggMonth;
    sub_main_00168DCC(accessor);
    return value;
}

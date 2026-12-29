// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchTables.cpp
#include "types.h"
#include "main/upstream/SwitchTables.h"
#include "main/upstream/SwitchTables_classes.h"

extern "C" {
u32 sub_004D1480(void*);
u32 sub_004D16B8(void*);
u32 sub_004D172C(void*);
u32 sub_004D175C(void*);
u32 sub_004D1900(void*);
u32 sub_004D1960(void*);
u32 sub_004D198C(void*);
u32 sub_004D1A94(void*);
u32 sub_004D1B4C(void*);
u32 sub_004D1B78(void*);
u32 sub_004D1BA4(void*);
u32 sub_004D1BD0(void*);
u32 sub_004D1DC4(void*);
u32 sub_004D1DF0(void*);
u32 sub_004D1F14(void*);
u32 sub_004D21C8(void*);
u32 sub_004D21F4(void*);
u32 sub_004D2220(void*);
u32 sub_004D2280(void*);
}
//! 0x004D2720 sub_004D2720
extern "C" u32 sub_004D2720(Unk_main_Reader* reader, u32 field) {
    switch (field) {
    case 0:
        return sub_004D1DF0(reader->unk_C);
    case 1:
        return sub_004D1F14(reader->unk_C);
    case 2:
        return sub_004D1BD0(reader->unk_C);
    case 3:
        return sub_004D175C(reader->unk_C);
    case 4:
        return sub_004D1900(reader->unk_C);
    case 5:
        return sub_004D1960(reader->unk_C);
    case 6:
        return sub_004D16B8(reader->unk_C);
    case 7:
        return sub_004D198C(reader->unk_C);
    case 8:
        return sub_004D1480(reader->unk_C);
    case 9:
        return sub_004D172C(reader->unk_C);
    case 10:
        return sub_004D1A94(reader->unk_C);
    case 11:
        return sub_004D1DC4(reader->unk_C);
    case 12:
        return sub_004D1B4C(reader->unk_C);
    case 13:
        return sub_004D1B78(reader->unk_C);
    case 14:
        return sub_004D1BA4(reader->unk_C);
    case 15:
        return sub_004D2280(reader->unk_C);
    case 16:
        return sub_004D21C8(reader->unk_C);
    case 17:
        return sub_004D21F4(reader->unk_C);
    case 18:
        return sub_004D2220(reader->unk_C);
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

extern "C" {
void sub_0011F074(u32, u32, u32);
bool sub_004D3024(void*, u32);
bool sub_004D3078(void*);
bool sub_004D34C0(void*);
u32 sub_001D0058(void*);
u32 sub_001D0068(void*);
u32 sub_001D0078(void*);
u32 sub_001D0090(void*);
u32 sub_001D00A0(void*);
u32 sub_001D00B0(void*);
u32 sub_001D0294(void*, u32, u32, u32);
}

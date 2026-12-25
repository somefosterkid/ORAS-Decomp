//@flags: fpreg
//! 0x00404FE4 sub_main_00404FE4
#include "types.h"
#include "main/Unk_main_00404FE4.h"
#include "main/Unk_main_00404FE4_Object.h"
#include "main/sub_main_003031FE.h"

extern "C" s32 data_005F45BC[];
extern "C" s32 data_005F45CC;
extern "C" Unk_main_00404FE4_Entry data_00630324[];
extern "C" Unk_main_00404FE4_Pair data_00630644[];
extern "C" void sub_main_00382704(void *p);
extern "C" void sub_main_0037D6CC(void *p);
extern "C" void sub_main_0010018C(void *array, void (*ctor)(void *), u32 size, u32 count);
extern "C" void sub_main_00126174(s32 *guard);
extern "C" Unk_main_00404FE4_Object *sub_main_001235A8(u32 size, void *heap);
extern "C" Unk_main_00404FE4_Object *sub_main_00392D40(Unk_main_00404FE4_Object *obj, s32 arg, Unk_main_00404FE4_Setup *setup, s32 flag);

static __forceinline void InitFirst(Unk_main_00404FE4_Entry &e, s32 size, s32 count) {
    e.m_08 = size;
    e.m_0c = size;
    e.m_3c = e.m_00;
    e.m_14 = count;
    e.m_18 = count;
    e.m_10 = 6;
    e.m_30 = 0x800;
    e.m_34 = size;
    e.m_38 = size;
    e.m_60 = 0x100;
}

extern "C" void sub_main_00404FE4(Unk_main_00404FE4_Owner *self, void *heap, s32 arg2) {
    Unk_main_00404FE4_Setup setup;
    if (!(data_005F45BC[5] & 1) && sub_main_003031FE(&data_005F45BC[5])) {
        sub_main_0010018C(data_00630324, sub_main_00382704, sizeof(Unk_main_00404FE4_Entry), 8);
        sub_main_00126174(&data_005F45BC[5]);
    }
    if (!(data_005F45BC[4] & 1) && sub_main_003031FE(&data_005F45CC)) {
        sub_main_0010018C(data_00630644, sub_main_0037D6CC, sizeof(Unk_main_00404FE4_Pair), 17);
        sub_main_00126174(&data_005F45CC);
    }
    setup.m_00 = 4;
    setup.m_04 = 4;
    setup.m_08 = 4;
    setup.m_0c = 4;
    setup.m_10 = 4;
    setup.m_14 = 0x100;
    setup.m_18 = 7;
    setup.m_1c = 6;
    setup.m_24 = 0x80;
    setup.m_40 = 0x200;
    setup.m_28 = &setup.m_40;
    setup.m_44 = 1;
    setup.m_entryCount = 8;
    InitFirst(data_00630324[0], 0x80, 7);
    for (u32 i = 1; i < 8; i++) {
        data_00630324[i].m_08 = 0x20;
        data_00630324[i].m_0c = 0x20;
        data_00630324[i].m_10 = 8;
        data_00630324[i].m_18 = 4;
        data_00630324[i].m_1c = 4;
        data_00630324[i].m_20 = 4;
        data_00630324[i].m_24 = 4;
        data_00630324[i].m_28 = 4;
        data_00630324[i].m_2c = 4;
        data_00630324[i].m_60 = 0x20;
    }
    data_00630324[6].m_60 = 0x40;
    data_00630324[5].m_0c = 0x80;
    data_00630324[5].m_60 = 0x40;
    setup.m_pairCount = 17;
    setup.m_entries = data_00630324;
    for (u32 i = 2; i < 17; i++) {
        data_00630644[i].m_0 = 0x40;
    }
    data_00630644[0].m_0 = 0x600;
    data_00630644[8].m_0 = 0x200;
    data_00630644[14].m_0 = 0x40;
    Unk_main_00404FE4_Owner * self_in = self;
    data_00630644[1].m_0 = 0x600;
    data_00630644[9].m_0 = 0x200;
    setup.m_pairs = data_00630644;
    Unk_main_00404FE4_Object *made = sub_main_001235A8(sizeof(Unk_main_00404FE4_Object), heap);
    if (made) {
        made = sub_main_00392D40(made, arg2, &setup, 0);
    }
    self_in->m_48 = made;
}

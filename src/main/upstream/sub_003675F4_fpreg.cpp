//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003675F4.cpp
// file: src/main/unsorted/sub_003675F4__0x003675F4.cpp
#include "types.h"
#include "main/upstream/sub_003675F4_classes.h"

//! 0x003675F4 sub_003675F4
extern "C" void sub_003016E0(void* dst, u32 size);
extern "C" void sub_004F2E34(void* a);
extern "C" void sub_001176E8(void* a);
extern "C" u32 sub_004EA4FC(u32 save, u32 a, u32 b, u32 c);
extern "C" u8 sub_004EA15C(u32 save);
extern "C" void sub_004EA088(u32 save, void* to);
extern "C" u8 sub_004EA060(u32 save);
extern "C" u32 sub_0012FE90(u32 flags, u32 id);
extern "C" void sub_003675F4(Unk_State_sub_003675F4* me, const Unk_Param_sub_003675F4* param, const Unk_Place_sub_003675F4* place) {
    Unk_CoreHolder* core = param->core;
    me->unk_44 = 0;
    me->unk_A4 = 0xFFFF;
    me->unk_48 = 0;
    me->unk_4A = 0;
    me->unk_49 = 0;
    me->unk_118 = 0;
    me->unk_AC = 1.0f;
    me->unk_120 = 0;
    me->unk_4B = 0;
    me->core = core;
    me->bits = 0;
    me->unk_B0 = 0;
    me->unk_B1 = 0;
    me->unk_B3 = 0;
    me->unk_B8 = param->unk_40;
    sub_003016E0(me->unk_BC, 0x58);
    for (u32 i = 0; i < 4; i++) {
        me->slots.a[i] = 0;
        me->slots.b[i] = 0;
        me->slots.c[i] = 0;
    }
    sub_004F2E34(me->unk_155);
    sub_004F2E34(me->unk_15B);
    me->unk_A2 = 1;
    sub_001176E8(me->unk_9B);
    me->slots.b[0] = core->save + 0x129A0;
    me->unk_80 = core->save + 0x2D4;
    me->unk_84 = core->save + 0x13648;
    me->unk_88 = core->save + 0x14F68;
    u32 team = core->save + 0x3418;
    if (sub_004EA4FC(me->unk_80, 0xD8, 1, 0) == 0) {
        me->unk_8C = 0;
    } else {
        me->unk_8C = sub_004EA15C(team);
    }
    me->unk_8D = core->unk_1C0;
    sub_004EA088(team, me->unk_8E);
    me->unk_A3 = sub_004EA060(core->save + 0x3418);
    me->place = *place;
    sub_003016E0(&me->rows, sizeof(me->rows));
    for (u32 i = 0; i < 6; i++) {
        me->rows.first[i].count = 0;
        me->rows.second[i].count = 0;
    }
    me->unk_11C = 1;
    u32 events = core->save + 0x13140;
    if (sub_0012FE90(events, 0xABA) != 0) {
        me->flags |= 2;
    }
    if (sub_0012FE90(events, 0xBB8) != 0) {
        me->flags |= 0x10;
    }
}


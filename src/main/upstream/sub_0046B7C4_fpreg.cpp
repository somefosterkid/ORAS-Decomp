//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0046B7C4.cpp
// file: src/main/unsorted/sub_0046B7C4__0x0046B7C4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
#include "Vec3.h"
#include "main/upstream/sub_0046B7C4_classes.h"

//! 0x0046B7C4 sub_0046B7C4
extern "C" u32 sub_001532D8(const void* member);
extern "C" u32 sub_00153310(const void* member);
extern "C" void sub_00139EB0(Unk_MoveTable* table, u32 kind, u32 form);
extern "C" u16 sub_004D1BFC(const void* member, u8 slot);
extern "C" u16 sub_00153344(const void* member, u8 slot);
extern "C" u16 sub_0016BA90(Unk_MoveTable* table, u16 row);
extern "C" u16 sub_0016BACC(Unk_MoveTable* table, u16 row);
extern "C" u8 sub_0014FD54(const void* member);
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u8 sub_0016BA50(Unk_MoveTable* table);
extern "C" void sub_0046B7C4(Unk_MoveList* me, void*, const void* member) {
    u32 form = sub_001532D8(member);
    sub_00139EB0(me->table, sub_00153310(member), form);
    me->count = 0;
    for (s32 i = 0; i < 4; i++) {
        if (sub_004D1BFC(member, i) == 0) {
            continue;
        }
        bool known = false;
        for (s32 j = 0; j < 4; j++) {
            if (sub_004D1BFC(member, i) == sub_00153344(member, j)) {
                known = true;
                break;
            }
        }
        if (known) {
            continue;
        }
        for (u32 j = 0; j < me->count; j++) {
            if (sub_004D1BFC(member, i) == me->moves[j]) {
                known = true;
                break;
            }
        }
        if (known) {
            continue;
        }
        me->moves[me->count++] = sub_004D1BFC(member, i);
        if (me->count >= 0xFF) {
            sub_0014EA9C(0, 0, 0);
        }
    }
    for (s32 i = 0; i < sub_0016BA50(me->table); i++) {
        if (sub_0016BA90(me->table, i) == 0) {
            continue;
        }
        if (sub_0016BA90(me->table, i) > sub_0014FD54(member)) {
            continue;
        }
        bool known = false;
        for (s32 j = 0; j < 4; j++) {
            if (sub_0016BACC(me->table, i) == sub_00153344(member, j)) {
                known = true;
                break;
            }
        }
        if (known) {
            continue;
        }
        for (u32 j = 0; j < me->count; j++) {
            if (sub_0016BACC(me->table, i) == me->moves[j]) {
                known = true;
                break;
            }
        }
        if (known) {
            continue;
        }
        me->moves[me->count++] = sub_0016BACC(me->table, i);
    }
}


//@flags: fpreg
//! DllBattle:0x000743FC sub_DllBattle_000743FC
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "BattleTeamLink.h"
#include "gdata/DllBattle.h"
#include "DllBattle/sub_DllBattle_000017E8.h"

//! DllBattle:0x000743FC sub_DllBattle_000743FC
extern "C" s32 sub_DllBattle_000743FC(Unk_DllBattle_vtable_000E57E0 *object, s32 result, s8 value) {
    s32 value2;
    s32 value3;
    s32 index;
    s32 index2;
    s32 result2;
    s32 value4;
    s32 value5;
    s32 i;
    value4 = 0;
    for (i = 0; i < 15; i++) {
        if (data_DllBattle_00109444[i][2] == result) {
            value4 = 1;
        }
    }
    if (value4 != 0) {
        index = object->vf64(1);
        object->vf39(1);
        object->vf40(1);
        if (index != -1) {
            result2 = data_DllBattle_00109444[index][2];
            return result2;
        }
        sub_DllBattle_000003A8(0, 0, 0);
        result2 = data_DllBattle_00109444[0][2];
        return result2;
    }
    for (i = 0; i < 15; i++) {
        if (data_DllBattle_00109444[i][3] == result) {
            value4 = 1;
        }
    }
    if (value4 != 0) {
        index2 = object->vf64(1);
        object->vf39(1);
        object->vf40(1);
        if (index2 != -1) {
            result2 = data_DllBattle_00109444[index2][3];
            return result2;
        }
        sub_DllBattle_000003A8(0, 0, 0);
        return data_DllBattle_00109444[0][3];
    }
    Unk_main_004E7BA0 *found;
    if ((result == 0x319 || result == 0x322) && (found = object->vf23(static_cast<u8>(value))) != 0) {
        value5 = sub_DllBattle_000017E8(found);
        if (value5 != 1) {
            value2 = object->vf72();
            if (value2 == 0) {
                result2 = 0x322;
                return result2;
            }
            if (value2 == 1) {
                result2 = 0x323;
                return result2;
            }
            if (value2 == 2) {
                result2 = 0x324;
                return result2;
            }
        } else {
            value3 = object->vf72();
            if (value3 == 0) {
                result2 = 0x319;
                return result2;
            }
            if (value3 == 1) {
                result2 = 0x31B;
                return result2;
            }
            if (value3 == 2) {
                result2 = 0x31C;
                return result2;
            }
        }
    }
    if (result != 0x3F8 || object->vf25() != 4) {
        return result;
    }
    result2 = 0x3F9;
    return result2;
}

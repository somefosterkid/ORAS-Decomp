//! 0x002BA940 sub_main_002BA940
#include "types.h"
extern u32 data_0062B4CC;
extern "C" int sub_main_002BA940(const u32 *result)
{
    if ((s32)(*result & 0x80000000) >= 0) {
        return 0;
    }
    if ((*result & 0x3fc00) != 0x14800) {
        return 180000;
    }
    u32 value = *result;
    if (value == 0xE0614820U) {
        return 180001;
    }
    if (value == 0xE0A14821U) {
        return 180002;
    }
    if (value == 0xE0E14823U) {
        return 180003;
    }
    if (value == 0xD9614822U) {
        return 180004;
    }
    if (value == 0xD9214824U) {
        return 180005;
    }
    if (value == 0xD8A14825U) {
        return 180006;
    }
    if (value == 0xE0E14826U) {
        return 180007;
    }
    if (value == 0xE0A14827U) {
        return 180008;
    }
    if (value == 0xD1614828U) {
        return 180009;
    }
    if (value == 0xD8814829U) {
        return 180010;
    }
    if (value == 0xE161482AU) {
        return 180011;
    }
    if (value == 0xE0A1482BU) {
        return 180012;
    }
    if (value == 0xD861482CU) {
        return 180013;
    }
    if (value == 0xD941482DU) {
        return 180014;
    }
    if (value == 0xD8A1482EU) {
        return 180015;
    }
    if (value == 0xD8A1482FU) {
        return 180016;
    }
    if (value == 0xE1614840U) {
        return 180101;
    }
    if (value == 0xD8A148C1U) {
        return 180201;
    }
    if (value == 0xD8A148C2U) {
        return 180202;
    }
    if (value == 0xD8A148C3U) {
        return 180203;
    }
    if (value == 0xD0814864U) {
        return 180301;
    }
    if (value == 0xD8814865U) {
        return 180302;
    }
    if (value == 0xD0814866U) {
        return 180303;
    }
    if (value == 0xD0A14867U) {
        return 180304;
    }
    if (value == 0xD8A14868U) {
        return 180305;
    }
    if (value == 0xD9414869U) {
        return 180306;
    }
    if (value == 0xD9614881U) {
        return 180401;
    }
    if (value == 0xD9614882U) {
        return 180402;
    }
    if (value == 0xD8A14883U) {
        return 180403;
    }
    if (value == 0xD8A14884U) {
        return 180404;
    }
    if (value == 0xD8A14885U) {
        return 180405;
    }
    if (value == 0xD8A148E0U) {
        return 180501;
    }
    if (value == 0xD8A148E1U) {
        return 180502;
    }
    if (value == 0xD8A148E2U) {
        return 180503;
    }
    if (value == 0xD8A148E3U) {
        return 180504;
    }
    if (value == 0xD8A148E4U) {
        return 180505;
    }
    if (value == 0xD8A148E5U) {
        return 180506;
    }
    if (value == 0xD8A148E6U) {
        return 180507;
    }
    if (value == 0xD8A148E7U) {
        return 180510;
    }
    if (value == 0xD8A148E8U) {
        return 180511;
    }
    if (value == 0xD8A148E9U) {
        return 180512;
    }
    if (value == 0xD82148A4U) {
        return 180602;
    }
    if (value == 0xD82148AAU) {
        return 180606;
    }
    if (value == 0xD8A14981U) {
        return 180801;
    }
    return 180000;
}

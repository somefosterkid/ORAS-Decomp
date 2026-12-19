//! 0x00506318 sub_main_00506318
#include "types.h"
#include "proto/sub_main_0019C848.h"
#include "proto/sub_main_0019C858.h"
#include "proto/sub_main_0019C878.h"
#include "proto/sub_main_0019C880.h"
#include "proto/sub_main_0019C890.h"
extern "C" s32 sub_main_003BD790(void);
#include "proto/sub_main_00506390.h"
extern "C" s32 sub_main_00506318(s32 arg0) {
    sub_main_003BD790();
    u8 *v = (u8 *)(sub_main_0019C848());
    s32 list = arg0 + 4;
    sub_main_00506390(list, v, -1);
    sub_main_00506390(list, sub_main_0019C878(), -1);
    sub_main_00506390(list, sub_main_0019C858(), -1);
    sub_main_00506390(list, sub_main_0019C880(), -1);
    return sub_main_00506390(list, sub_main_0019C890(), -1);
}

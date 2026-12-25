//! 0x004CF28C sub_main_004CF28C
#include "types.h"
#include "main/Unk_main_Obj404.h"
extern "C" u16 *sub_00126174(u8 *);
extern "C" u16 *sub_main_001003CC(u16 *dst, const u16 *src);
extern "C" u16 sub_main_004B2A80(u8 *);
extern "C" s32 sub_main_004CF28C(u8 *arg0, u16 *arg1) {
    s32 result = 2;
    u8 *obj = arg0 + 0x450;
    if (reinterpret_cast<Unk_main_Obj404 *>(obj)->Get404() == 0) {
        if (sub_main_004B2A80(obj)) {
            result = 0;
        } else {
            return 1;
        }
        sub_main_001003CC(arg1, sub_00126174(arg0 + 0x450));
    }
    return result;
}

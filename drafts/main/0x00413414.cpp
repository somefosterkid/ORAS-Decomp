//@flags: fpreg
//! 0x00413414 sub_main_00413414
#include "types.h"
#include "main/Unk_main_obj_00413414.h"

extern "C" Unk_main_obj_00413414 *data_0062F854;
extern "C" Unk_main_obj_00413414 *data_0062F864;
extern "C" void *data_0062F85C;
extern "C" s32 sub_main_00411D30(void);
extern "C" s32 sub_main_004E63F8(void *obj, u8 *info, s64 *value, s32 *rate);

extern "C" s64 sub_main_00413414(s32 kind, s32 flag)
{
  s32 kind_l = kind;
  s32 flag_l = flag;
    s32 kind_c = kind_l;
    if (kind_c == 0) {
        {
            if (flag_l != 0) {
                return data_0062F864->v_14();
            }
            {
                s64 base;
                if (sub_main_00411D30()) {
                    base = 0x128;
                } else {
                    base = 0xE4C;
                }
                s64 value;
                s32 rate;
                __align(8) u8 info[12];
                if (sub_main_004E63F8(data_0062F85C, info, &value, &rate)) {
                    value -= base;
                    if (value < 0) {
                        value = 0;
                    }
                    return value * rate;
                }
            }
        }
    } else if (kind_c == 1) {
        return data_0062F854->v_14();
    }
    return 0;
}

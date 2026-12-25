//@flags: fpreg
//! 0x00419290 sub_main_00419290
#include "types.h"
#include "NwTextWriter.h"
#include "main/sub_main_0014DFEC.h"
#include "main/sub_main_0014E040.h"
#include "main/sub_main_00419290.h"
#include "Pawn/amx_libm.h"

extern "C" s32 sub_main_00419290(const u16 *str, const nw::font::Font *font, s32 *lines, f32 size) {
    f32 value;
    f32 value2;
    f32 value3;
    s32 count;
    const u16 *str2;
    u16 code;
    u32 value4;
    u32 value5;
    u8 value6;

    str2 = str;
    count = 0;
    value2 = 0.0f;
    value3 = 0.0f;
    value = size / (f32)font->GetWidth();
    value4 = *str2;
    if (value4 != 0) {
        do {
            code = value4;
            if (!(code != 0xA)) {
                count += 1;
                str2++;
                if (!(value3 >= value2)) {
                    value3 = value2;
                }
                value2 = 0.0f;
            }
            else {
                if (code != 0x10) {
                    { f32 fma0 = (f32)font->GetCharWidth(code) * value; value2 += fma0; }
                    str2++;
                } else {
                    value5 = sub_main_0014DFEC(str2) >> 8;
                    value6 = sub_main_0014DFEC(str2);
                    if (value5 == 0xBE) {
                        if ((value6 != 0) && (value6 != 1)) {

                        } else {
                            count += 1;
                            if (!(value3 >= value2)) {
                                value3 = value2;
                            }
                            value2 = 0.0f;
                        }
                    }
                    str2 = sub_main_0014E040(str2);
                }
            }
            value4 = *str2;
        } while (value4 != 0);
    }
    if (!(value3 >= value2)) {
        value3 = value2;
    }
    if (lines != 0) {
        *lines = count + 1;
    }
    return (s32)sub_main_004F3E68(value3);
}

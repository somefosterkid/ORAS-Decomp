//@flags: fpreg
//! 0x00419290 sub_main_00419290
#include "types.h"
#include "NwTextWriter.h"
#include "main/sub_main_0014DFEC.h"
#include "main/sub_main_0014E040.h"
#include "main/sub_main_00419290.h"
#include "Pawn/amx_libm.h"

extern "C" s32 sub_main_00419290(const u16 *str, const nw::font::Font *font, s32 *lines, f32 size) {
    f32 temp_s18;
    f32 var_s16;
    f32 var_s17;
    s32 var_r5;
    const u16 *var_r4;
    u16 temp_r1;
    u32 var_r0;
    u32 temp_r6;
    u8 temp_r0;

    var_r4 = str;
    var_r5 = 0;
    var_s16 = 0.0f;
    var_s17 = 0.0f;
    temp_s18 = size / (f32)font->GetWidth();
    var_r0 = *var_r4;
    if (var_r0 != 0) {
        do {
            temp_r1 = var_r0;
            if (!(temp_r1 != 0xA)) {
                var_r5 += 1;
                var_r4++;
                if (!(var_s17 >= var_s16)) {
                    var_s17 = var_s16;
                }
                var_s16 = 0.0f;
            }
            else {
                if (temp_r1 != 0x10) {
                    { f32 fma0 = (f32)font->GetCharWidth(temp_r1) * temp_s18; var_s16 += fma0; }
                    var_r4++;
                } else {
                    temp_r6 = sub_main_0014DFEC(var_r4) >> 8;
                    temp_r0 = sub_main_0014DFEC(var_r4);
                    if (temp_r6 == 0xBE) {
                        if ((temp_r0 != 0) && (temp_r0 != 1)) {

                        } else {
                            var_r5 += 1;
                            if (!(var_s17 >= var_s16)) {
                                var_s17 = var_s16;
                            }
                            var_s16 = 0.0f;
                        }
                    }
                    var_r4 = sub_main_0014E040(var_r4);
                }
            }
            var_r0 = *var_r4;
        } while (var_r0 != 0);
    }
    if (!(var_s17 >= var_s16)) {
        var_s17 = var_s16;
    }
    if (lines != 0) {
        *lines = var_r5 + 1;
    }
    return (s32)sub_main_004F3E68(var_s17);
}

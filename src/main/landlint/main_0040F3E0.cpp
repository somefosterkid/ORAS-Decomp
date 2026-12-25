//! 0x0040F3E0 sub_main_0040F3E0
#include "types.h"
#include "Unk_ResNameSet_g6t1366.h"
#include "main/sub_main_00416230.h"
#include "main/sub_main_0040F200.h"
#include "main/sub_main_0040F3E0.h"

extern "C" s32 sub_main_0040F3E0(PointerStamp *out, const char *s) {
    if (sub_main_002FF220(s) == 0x13 && s[4] == 0x3A && s[7] == 0x3A && s[0xA] == 0x20 && s[0xD] == 0x3A && s[0x10] == 0x3A) {
        s32 year, month, day, hour, minute, second;
        s32 ok = sub_main_00416230(&year, s, 4);
        if (ok) {
            ok = sub_main_00416230(&month, &s[5], 2);
            if (ok) {
                ok = sub_main_00416230(&day, &s[8], 2);
                if (ok) {
                    ok = sub_main_00416230(&hour, &s[0xB], 2);
                    if (ok) {
                        ok = sub_main_00416230(&minute, &s[0xE], 2);
                        if (ok) {
                            ok = sub_main_00416230(&second, &s[0x11], 2);
                            if (ok) {
                                return sub_main_0040F200(out, year, month, day, hour, minute, second) != 0;
                            }
                        }
                    }
                }
            }
        }
        return ok;
    }
    return 0;
}

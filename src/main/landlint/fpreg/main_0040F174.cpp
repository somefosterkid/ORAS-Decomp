//@flags: fpreg
//! 0x0040F174 sub_main_0040F174
#include "types.h"
#include "main/PointerEval.h"

extern "C" int sub_main_00201FB8(int, int, int, int, int, int, int);
extern "C" int sub_main_001461F4(int, int, int);

extern "C" PointerStamp sub_main_0040F174(void) {
    static bool s_init;
    static PointerStamp s_base;
    if (!s_init) {
        sub_main_00201FB8(1900, 1, 1, 0, 0, 0, 0);
        s_base.m_0 = (s64)sub_main_001461F4(1900, 1, 1) * 86400;
        s_init = true;
    }
    return s_base;
}

//! 0x0036F9F0 sub_main_0036F9F0
//@flags: noai
#include "types.h"
#include "gdata/main.h"
#include "Unk_main_small_00353EDC.h"

static inline s32 body(void) {
    if (data_0062F824 == 0) {
        for (;;) {
            if (data_006173F0.m_6c != 0) {
                data_006173F0.m_6c(data_005A55FC);
            }
        }
    }
    data_0062F824 = 0;
}
extern "C" s32 sub_main_0036F9F0(void) {
    return body();
}

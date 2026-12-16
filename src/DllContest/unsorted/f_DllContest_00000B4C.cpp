#include "types.h"
#include "proto/f_DllContest_000001A0.h"

void* f_DllContest_000001D0(void* a0);

// calls f_DllContest_000001D0 and forwards its return value to f_DllContest_000001A0
//! DllContest:0x00000B4C f_DllContest_00000B4C
void f_DllContest_00000B4C(void* a0) {
    f_DllContest_000001A0(f_DllContest_000001D0(a0));
}

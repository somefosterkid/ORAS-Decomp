#include "types.h"
#include "proto/f_DllGts_000001EC.h"

void* f_DllGts_0000ADC4(void* a0);

// calls f_DllGts_0000ADC4 and forwards its return value to f_DllGts_000001EC
//! DllGts:0x0000ADB4 f_DllGts_0000ADB4
void f_DllGts_0000ADB4(void* a0) {
    f_DllGts_000001EC(f_DllGts_0000ADC4(a0));
}

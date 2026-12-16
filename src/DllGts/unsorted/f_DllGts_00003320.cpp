#include "types.h"
#include "proto/f_DllGts_000001EC.h"

void* f_DllGts_00003330(void* a0);

// calls f_DllGts_00003330 and forwards its return value to f_DllGts_000001EC
//! DllGts:0x00003320 f_DllGts_00003320
void f_DllGts_00003320(void* a0) {
    f_DllGts_000001EC(f_DllGts_00003330(a0));
}

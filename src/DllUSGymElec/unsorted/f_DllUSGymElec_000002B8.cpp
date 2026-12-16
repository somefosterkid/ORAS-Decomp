#include "types.h"
#include "proto/f_DllUSGymElec_0000018C.h"
#include "proto/f_DllUSGymElec_00000184.h"


// calls f_DllUSGymElec_00000184 and forwards its return value to f_DllUSGymElec_0000018C
//! DllUSGymElec:0x000002B8 f_DllUSGymElec_000002B8
void f_DllUSGymElec_000002B8(void* a0) {
    f_DllUSGymElec_0000018C(f_DllUSGymElec_00000184(a0));
}

#include "types.h"
#include "proto/f_DllSkyTrip_000001D8.h"
#include "proto/f_DllSkyTrip_00008458.h"


// calls f_DllSkyTrip_00008458 and forwards its return value to f_DllSkyTrip_000001D8
//! DllSkyTrip:0x00002478 f_DllSkyTrip_00002478
void f_DllSkyTrip_00002478(void* a0) {
    f_DllSkyTrip_000001D8(f_DllSkyTrip_00008458(a0));
}

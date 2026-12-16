#include "types.h"
#include "proto/f_DllTrainerCase_000001A0.h"

void* f_DllTrainerCase_000006A8(void* a0);

// calls f_DllTrainerCase_000006A8 and forwards its return value to f_DllTrainerCase_000001A0
//! DllTrainerCase:0x00003A64 f_DllTrainerCase_00003A64
void f_DllTrainerCase_00003A64(void* a0) {
    f_DllTrainerCase_000001A0(f_DllTrainerCase_000006A8(a0));
}

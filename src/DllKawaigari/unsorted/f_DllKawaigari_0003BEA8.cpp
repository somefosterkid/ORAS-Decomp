#include "types.h"
#include "proto/f_DllKawaigari_00000488.h"
#include "proto/f_DllKawaigari_0001EA08.h"


// calls f_DllKawaigari_0001EA08 and forwards its return value to f_DllKawaigari_00000488
//! DllKawaigari:0x0003BEA8 f_DllKawaigari_0003BEA8
void f_DllKawaigari_0003BEA8(void* a0) {
    f_DllKawaigari_00000488(f_DllKawaigari_0001EA08(a0));
}

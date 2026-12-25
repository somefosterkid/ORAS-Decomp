//! DllKawaigari:0x0001FA9C sub_DllKawaigari_0001FA9C
#include "types.h"
#include "proto/sub_DllKawaigari_0001FA9C.h"
#include "proto/sub_DllKawaigari_00000458.h"
#include "proto/sub_DllKawaigari_00000460.h"

extern "C" u32 data_0062F86C;
extern "C" Vec3 data_006AD50C;

extern "C" Vec3 *sub_DllKawaigari_0001FA9C(void) {
    if (!(data_0062F86C & 1) && (sub_DllKawaigari_00000458(&data_0062F86C) != 0)) {
        data_006AD50C.x = 0.0f;
        data_006AD50C.y = 0.0f;
        data_006AD50C.z = 0.0f;
        sub_DllKawaigari_00000460(&data_0062F86C);
    }
    return &data_006AD50C;
}

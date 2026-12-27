//~ 0x0047B0D0 sub_main_0047B0D0
#include "types.h"
#include "Unk_main_vtable_005DE168.h"
#include "main/sub_main_00176C84.h"
#include "main/sub_main_0047A81C.h"

extern const char data_00596168[];

extern "C" void sub_main_0047B0D0(gfl::grp::g3d::SceneNode *self, s32 value, s32 material) {
    s32 value_c = value;
    if (material == -1) {
        for (s32 i = 0; i < sub_main_00176C84(self); i++) {
            sub_main_0047B0D0(self, value_c, i);
        }
    } else {
        Unk_main_vtable_005DE168 data;
        s32 index = sub_main_004CB380(self, material, data_00596168);
        if (index < 0) {
            return;
        }
        sub_main_004CB1EC(self, material, index, &data);
        sub_main_0047A81C(self, (u8) (data.GetInt(0) + value_c), material);
    }
}

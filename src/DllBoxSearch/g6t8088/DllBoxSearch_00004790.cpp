//! DllBoxSearch:0x00004790 sub_DllBoxSearch_00004790
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_0000491C.h"

extern "C" void sub_DllBoxSearch_00002594(Unk_DllBoxSearch_struct_0000491C *self, s32 a, s32 b);
extern "C" void sub_DllBoxSearch_0000491C(Unk_DllBoxSearch_struct_0000491C *self, s32 index);

extern "C" void sub_DllBoxSearch_00004818(Unk_DllBoxSearch_struct_0000491C *self, u8 index);
extern "C" void sub_DllBoxSearch_00004790(Unk_DllBoxSearch_struct_0000491C *self, u32 type, s32 value, u8 *data) {
    switch (type) {
    case 0:
    case 3:
    case 4:
        break;
    case 1:
        if (value != 0) {
            sub_DllBoxSearch_00002594(self, value - 1, data[5]);
        } else {
            sub_DllBoxSearch_00002594(self, 0x12, data[5]);
        }
        break;
    case 2:
        if (value != 0) {
            sub_DllBoxSearch_00002594(self, data[4], value - 1);
        } else {
            sub_DllBoxSearch_00002594(self, data[4], 0x12);
        }
        break;
    case 5:
        sub_DllBoxSearch_0000491C(self, data[0xb]);
        break;
    case 6:
        {
            if (value != 0) sub_DllBoxSearch_00004818(self, value - 1); else sub_DllBoxSearch_00004818(self, 0x19);
            break;
        }
    }
}

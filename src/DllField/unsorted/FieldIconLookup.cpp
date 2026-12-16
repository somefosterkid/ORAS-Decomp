#include "DllField/FieldIconLookup.h"

//! DllField:0x0007E090 f_DllField_0007E090
FieldIconEntry *f_DllField_0007E090(u32 unused, u32 obj, u32 idx, const u8 *remap) {
    u32 flags = sub_00403E40(obj);
    int kind = sub_00403F28(obj);
    int i;
    if (kind == 0x42) {
        i = 2;
    } else if (flags & 2) {
        i = 8;
    } else {
        switch (kind) {
        case 0x25: i = 0xb; break;
        case 0x1f: i = 1; break;
        case 0x20: i = 0; break;
        case 0x24: i = 5; break;
        case 0x27: i = 4; break;
        case 0x2b: i = 7; break;
        case 0x2d: i = 10; break;
        default:
            if (idx == 0xff)
                return 0;
            sub_0014EA9C(0, 0, 0);
            i = remap[idx] - 1;
            if (i < 0)
                return 0;
            break;
        }
    }
    return &data_DllField_000F308C[i];
}

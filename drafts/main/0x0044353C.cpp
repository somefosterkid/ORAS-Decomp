//@flags: O2
//! 0x0044353C sub_main_0044353C
#include "types.h"
#include "main/Unk_main_0044353C.h"
extern "C" Unk_main_0044353C_Root *sub_main_0014E380(void);
extern s32 data_005F48F8[];
static inline u8 Kind() { return sub_main_0014E380()->GetSel()->GetKind(); }
static inline u8 Sub() { return sub_main_0014E380()->GetSel()->GetSub(); }
//! 0x0044353C sub_main_0044353C
extern "C" s32 sub_main_0044353C(void) {
    s32 r = 0;
    s8 a = Kind();
    s8 b = Sub();
    switch (a) {
    case 0:
        r = data_005F48F8[0];
        break;
    case 1:
        switch (b) {
        case 3:
            r = data_005F48F8[3];
            break;
        case 7:
            r = data_005F48F8[2];
            break;
        case 0: case 1: case 2: case 4: case 5: case 6:
            r = data_005F48F8[1];
            break;
        default:
            r = data_005F48F8[1];
            break;
        }
        break;
    case 2:
    case 3:
        switch (b) {
        case 3:
            r = data_005F48F8[5];
            break;
        case 4:
            r = data_005F48F8[6];
            break;
        case 5:
            r = data_005F48F8[7];
            break;
        case 7:
            r = data_005F48F8[8];
            break;
        case 0: case 1: case 2: case 6:
            goto common;
        default:
            goto common;
            break;
        }
        break;
    case 5:
        r = data_005F48F8[9];
        break;
    case 4:
    case 6:
    common:
        r = data_005F48F8[4];
        break;
    }
    return r;
}

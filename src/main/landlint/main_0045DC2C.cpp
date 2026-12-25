//@flags: fpreg
//! 0x0045DC2C sub_main_0045DC2C
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"

extern "C" s32 sub_main_0045DC2C(void *obj, Unk_main_SaveTable_0045D74C *table, s32 all)
{
    s32 count;
    s32 value;
    s32 count2;
    s32 result;
    s32 value2;

    count = table->vf2();
    value = table->vf4();
    result = 0;
    count2 = 0;
    if (count > 0) {
        do {
            if ((all == 0) && (value2 = count2 == 0x38, (count2 == 0x38))) {
            } else {
                value2 = count2 == 0x39;
            }
            if (!value2) {
                Unk_main_SaveItem_0045CE68 *item = table->vf3(count2);
                result += ((item->vf4() + value) - 1) & ~(value - 1);
            }
            count2 += 1;
        } while (count2 < count);
    }
    return result;
}

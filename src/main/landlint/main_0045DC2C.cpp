//@flags: fpreg
//! 0x0045DC2C sub_main_0045DC2C
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"

extern "C" s32 sub_main_0045DC2C(void *obj, Unk_main_SaveTable_0045D74C *table, s32 all)
{
    s32 temp_r5;
    s32 temp_sb;
    s32 var_r4;
    s32 var_r7;
    s32 var_z;

    temp_r5 = table->vf2();
    temp_sb = table->vf4();
    var_r7 = 0;
    var_r4 = 0;
    if (temp_r5 > 0) {
        do {
            if ((all == 0) && (var_z = var_r4 == 0x38, (var_r4 == 0x38))) {
            } else {
                var_z = var_r4 == 0x39;
            }
            if (!var_z) {
                Unk_main_SaveItem_0045CE68 *item = table->vf3(var_r4);
                var_r7 += ((item->vf4() + temp_sb) - 1) & ~(temp_sb - 1);
            }
            var_r4 += 1;
        } while (var_r4 < temp_r5);
    }
    return var_r7;
}

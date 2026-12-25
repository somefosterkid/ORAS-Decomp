//@flags: fpreg
//! 0x0045D74C sub_main_0045D74C
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "proto/sub_main_0045D74C.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/Unk_main_004949C0.h"

extern "C" void sub_main_0045D74C(void *obj, u8 *dst, Unk_main_SaveTable_0045D74C *table, u32 a3, s32 all)
{
    s32 all_c = all;
    s32 num = table->vf2();
    s32 align = table->vf4();
    s32 i = 0;
    if (0 < num) {
        do {
            if ((all_c != 0 || i != 0x38) && i != 0x39) {
                Unk_main_SaveItem_0045CE68 *item = table->vf3(i);
                s32 size = item->vf4();
                void *data = item->vf3();
                if (i == 0x32) {
                    sub_main_0015EBE0(dst, size);
                } else {
                    sub_main_00300CDC(dst, data, size);
                }
                dst = dst + ((size + align) - 1U & ~(align - 1U));
            }
            i = i + 1;
        } while (i < num);
    }
}

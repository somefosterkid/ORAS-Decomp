//! 0x00460FFC sub_main_00460FFC
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

extern "C" u8 *sub_main_0012BA9C(void);
extern "C" s32 sub_main_0013F93C(u8 *arg0);
extern "C" void sub_main_00173504(u32 *arg0);
extern "C" s32 sub_main_002B0284(void *arg0, u32 *arg1);
extern "C" s64 sub_main_004B1798(u32 *arg0);

#include "main/Unk_00460FFC.h"

extern "C" s32 sub_main_00460FFC(Unk_sub_main_00460FFC_Arg0 *arg0) {
    u8 *obj;
    s64 value;
    s64 old;
    u32 buf[3];
    if (sub_main_0013F93C(sub_main_0012BA9C()) != 0) {
        obj = sub_main_0012BA9C();
        sub_main_00173504(buf);
        if (sub_main_002B0284(*(Unk_main_vtable_005DAC48 **)(obj + 0x138), buf) != 0) {
            value = sub_main_004B1798(buf);
            old = arg0->m_6400;
            if ((u64)(value - old) > 0x7080ULL) {
                arg0->m_6400 = value;
                return 1;
            }
        }
    }
    return 0;
}

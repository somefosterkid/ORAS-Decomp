//@flags: fpreg
//! 0x0031126C sub_main_0031126C
#include "types.h"
#include "Unk_RelPtrCalls.h"

extern "C" void sub_main_0030DF2C(Unk_RelTarget **item, u8 *ctx);
extern "C" void sub_main_0030F884(Unk_RelTarget **item);

extern "C" void sub_main_0031126C(u8 *param_1, u8 *param_2)
{
    // one shared null for every "offset 0 = null" select (the game keeps a single zero register)
    u8 * param_2_in = param_2;
    u8 *param_2_in_s = param_2_in;
    s32 count = *(s32 *)(param_2_in + 0x2c);
    for (s32 i = 0; i < count; i++) {
        u8 *arr = (u8 *)((Unk_RelPtr *)(param_2_in_s + 0x30))->GetOr(0);
        Unk_RelPtr *slot = (Unk_RelPtr *)(arr + i * 4);
        Unk_RelPtr * slot_in = slot;
        u8 *elem = (u8 *)slot_in->GetOr(0);
        Unk_RelPtr *p = (Unk_RelPtr *)((Unk_RelPtr *)(elem + 0x10))->GetOr(0);
        s32 rhs = *(s32 *)(elem + 0xc);
        Unk_RelPtr *end = p + rhs;
        u8 * param_1_in = param_1;
        if (p != end) {
            for (;;) {
                Unk_RelTarget *item = p->GetOr(0);
                sub_main_0030DF2C(&item, param_1_in);
                p = p + 1;
                if (!(p != end)) break;
            }
        }
    }
    count = *(s32 *)(param_2_in_s + 0x38);
    {
        s32 i = 0;
        if (i < count) {
            for (;;) {
                u8 *arr = (u8 *)((Unk_RelPtr *)(param_2_in_s + 0x3c))->GetOr(0);
                Unk_RelPtr *slot = (Unk_RelPtr *)(arr + i * 4);
                Unk_RelTarget *item = slot->GetOr(0);
                sub_main_0030F884(&item);
                i++;
                if (!(i < count)) break;
            }
        }
    }
}

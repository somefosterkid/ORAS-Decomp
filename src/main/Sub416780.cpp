//@flags: fpreg
#include "types.h"
#include "main/Unk_ListEntry416780.h"

extern "C" {
extern u32 data_0062ACA8;
extern u32 data_0062F84C;
int sub_004E62DC(u32);
u32 sub_004E62EC(u32, u32);
Unk_ListEntry416780 *sub_004E5624(u32, u32);
u32 sub_004E60C0(u32);
void sub_00412E54(void *, u32, u32, u32, u32);
void sub_00413DD0(u16 *, s32, void *);
}

//! 0x00416780 sub_00416780
void sub_00416780(u16 *a0, s32 a1, s32 a2)
{
    s32 a2_c = a2;
    u32 zero = 0;
    if (sub_004E62DC(data_0062ACA8) > 0) {
        if (a0 == 0)
            return;
        if (a1 >= 0x2c && a2_c >= 0 && sub_004E62DC(data_0062ACA8) > a2_c) {
            u32 owner = data_0062F84C;
            u32 id = sub_004E62EC(data_0062ACA8, a2_c);
            Unk_ListEntry416780 *e = sub_004E5624(owner, id);
            if (e) {
                u32 v = e->GetValue();
                u32 w = sub_004E60C0(id);
                u64 buf[11];
                u32 k32 = 0x2c;
                sub_00412E54(buf, k32, w, v, zero);
                sub_00413DD0(a0, a1, buf);
                return;
            }
        }
    } else if (a0 == 0) {
        return;
    }
    if (a1 > 0)
        *a0 = (u16)zero;
}

//@flags: fpreg
#include "types.h"
#include "gdata/main.h"
#include "main/sub_main_004E5624.h"
#include "main/sub_main_004E62DC.h"
#include "main/sub_main_004E62EC.h"

extern "C" {
void sub_00412E54(void *, u32, u32, const Unk_Record_0056B920 *, u32);
void sub_00413DD0(u16 *, s32, void *);
}

//! 0x00416780 sub_00416780
void sub_00416780(u16 *a0, s32 a1, s32 a2)
{
    s32 a2_c = a2;
    u32 zero = 0;
    if (sub_main_004E62DC(data_0062ACA8) > 0) {
        if (a0 == 0)
            return;
        if (a1 >= 0x2c && a2_c >= 0 && sub_main_004E62DC(data_0062ACA8) > a2_c) {
            Unk_main_vtable_005DF6F4 *owner = data_0062F84C;
            Unk_Pair_004E56B0 *id = sub_main_004E62EC(data_0062ACA8, a2_c);
            Unk_Entry_0056B920 *e = sub_main_004E5624(owner, id);
            if (e) {
                const Unk_Record_0056B920 *v = e->GetRecord();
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

//@flags: noai
//! 0x004110E4 sub_main_004110E4
#include "types.h"
#include "main/PointerEval.h"
#include "main/Unk_main_struct_0056B920.h"
#include "main/Unk_main_0056BBB8_Args.h"

// kept for its caller
extern "C" int sub_main_00201FB8(int, int, int, int, int, int, int);
extern "C" int sub_main_001461F4(int, int, int);

extern "C" PointerStamp sub_main_0040F174(void) {
    static bool s_init;
    static PointerStamp s_base;
    if (!s_init) {
        sub_main_00201FB8(1900, 1, 1, 0, 0, 0, 0);
        s_base.m_0 = (s64)sub_main_001461F4(1900, 1, 1) * 86400;
        s_init = true;
    }
    return s_base;
}

extern "C" Unk_Rec8_0040F0DC sub_main_0040F0DC(void);
extern "C" void sub_main_0056BBB8(Unk_main_struct_0056B920 *self, const PointerStamp *stamp,
                                  const Unk_Rec8_0040F0DC *rec, Unk_Word_0056BBB8 word,
                                  Unk_Byte_0056BBB8 flag0, s32 a, s32 b, Unk_Byte_0056BBB8 flag1);

extern "C" void sub_main_004110E4(Unk_main_struct_0056B920 *self, u8 arg1, u8 arg2)
{
  Unk_main_struct_0056B920 * self_l = self;
  u8 arg1_l = arg1;
  u8 arg2_l = arg2;
    u8 arg2_c = arg2_l;
    PointerStamp stamp;
    stamp = sub_main_0040F174();
    Unk_Rec8_0040F0DC rec;
    rec = sub_main_0040F0DC();
    Unk_Rec8_0040F0DC *rec_at = &rec;
    sub_main_0056BBB8(self_l, &stamp, rec_at, Unk_Word_0056BBB8(arg1_l, arg2_c, 0xfff), Unk_Byte_0056BBB8(0), 0, 4, Unk_Byte_0056BBB8(0));
}

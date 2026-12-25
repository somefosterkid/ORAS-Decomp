//@flags: fpreg
//! 0x0036C84C sub_main_0036C84C
#include "types.h"
#include "main/Unk_RenderDispatch.h"
#include "main/Unk_main_FileReader_0036C190.h"

extern "C" s64 sub_main_001F7AD4(void);
extern "C" s32 sub_main_001F5C50(s32 a0, u32 a1, s32 a2, s32 a3);
extern "C" s32 sub_main_001F5CCC(s32 a0);

static __forceinline u32 FieldBits(s32 v) { return ((u32)v & 0x3FC00) >> 10; }
static __forceinline s32 LowBits(s32 v) { return (s32)(((u32)v << 22) >> 22); }

extern "C" void sub_main_0036C84C(Unk_main_FileOwner_0036DAA8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
  Unk_main_FileOwner_0036DAA8 * arg0_l = arg0;
  s32 arg2_l = arg2;
    if (arg3 < 0) {
        for (;;) {
            if (data_006173F0.m_halt != 0) {
                data_006173F0.m_halt(data_005A55FC);
            }
        }
    }
    s32 r = sub_main_001F5C50(arg1, (u32)(sub_main_001F7AD4() >> 32), arg2_l, arg3);
    u32 *result = &arg0_l->m_468;
    *result = r;
      if ((s32)((u32)r & 0x80000000) < 0) {
        u32 field = FieldBits(r);
        if (field == 0x11) {
            s32 low = LowBits(r);
if (low >= 0xB4) {
                if (low <= 0xC7) {
                sub_main_0036BD98((s32 *)(result));
                return;
                }
            }
        }
        sub_main_001F7AD4();
        s32 code = sub_main_001F5CCC(arg1);
        sub_main_0036BD98(&code);
    }
    sub_main_0036BD98((s32 *)(result));
}

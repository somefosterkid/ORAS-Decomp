//! DllField:0x000A6318 sub_DllField_000A6318
#include "types.h"
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" void sub_DllField_000776F4(u8 *self, s32 msg, s32 arg);
extern "C" void sub_DllField_000A6C08(u8 *, u8 *);

static __forceinline bool Same1(u8 *arg, u8 *self) { u32 rhs = sub_DllField_00000C30(*(s32 *)(self + 0xC)); u32 lhs = arg[0]; return lhs == rhs; }
extern "C" void sub_DllField_000A6318(u8 *self, u32 cmd, u8 *arg)
{
    switch (cmd) {
    case 0:
        break;
    case 1:
        sub_DllField_000776F4(self, 0x70, sub_DllField_00000C30(*(s32 *)(self + 0xC)));
        self[0x14] = 0;
        self[0xF6] = 0;
        break;
    case 2:
        {
            if (arg[0] == 9) {
                sub_DllField_00000330(0, 0, 0);
                self[0x14] = 0;
                return;
            }
            s32 msg;
            if (arg[0x1B] != 0) {
                msg = 0x10;
            } else if (Same1(arg, self)) {
                msg = self[0x24] == 5 ? 0x71 : 0x74;
                self[0xF6] = 1;
            } else {
                msg = self[0x24] == 5 ? 0x72 : 0x75;
                self[0xF6] = 2;
            }
            sub_DllField_000776F4(self, msg, arg[0]);
            arg[0x14] = 1;
            break;
        }
    case 3:
        sub_DllField_000A6C08(self, arg);
        break;
    case 4:
        sub_DllField_000776F4(self, 0x77, sub_DllField_00000C30(*(s32 *)(self + 0xC)));
        self[0x14] = 3;
        self[0xF6] = 0;
        break;
    }
}

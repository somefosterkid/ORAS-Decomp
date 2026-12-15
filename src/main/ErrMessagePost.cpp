#include "gflnet/ErrManager.h"

void sub_00126174(s32 a, s32 b, s32 c);  // code.bin: bx lr, nothing else refers to it
gflnet::err::ErrManager* sub_00139C4C();

// maps a request id to a message code and posts it
//! 0x0041B814 sub_0041B814
void sub_0041B814(void* unused, s32 id) {
    u32 code = 0xD;
    switch (id) {
    case 0:
        return;
    case 1000:
        break;
    case 1001:
        code = 0xE;
        break;
    case 1002:
        code = 0xF;
        break;
    case 1003:
        code = 0x10;
        break;
    case 1004:
        code = 0x11;
        break;
    case 2000:
        code = 0x12;
        break;
    case 2001:
        code = 0x13;
        break;
    case 2999:
        code = 0x14;
        break;
    case 3000:
        code = 0x15;
        break;
    case 3001:
        code = 0x16;
        break;
    case 9000:
        code = 0x17;
        break;
    case 9999:
        code = 0x18;
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    sub_00139C4C()->sub_00421824(code);
}

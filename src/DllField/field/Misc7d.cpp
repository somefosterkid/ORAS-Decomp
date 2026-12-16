#include "types.h"

void sub_0014EA9C(u32 a, u32 b, u32 c);

//! DllField:0x0001C544 f_DllField_0001C544
u32 f_DllField_0001C544(u32 a, u32 b)
{
    u32 r = 9;
    switch (a) {
    case 0:
        if (b == 0) {
            r = 10;
        }
        else if (b == 1) {
            r = 11;
        }
        else if (b == 2) {
            r = 2;
        }
        else if (b == 3) {
            r = 3;
        }
        else if (b == 4) {
            r = 12;
        }
        else if (b == 6) {
            r = 16;
        }
        else if (b == 5) {
            r = 13;
        }
        else if (b == 7) {
            r = 17;
        }
        break;
    case 1:
        if (b == 0) {
            r = 11;
        }
        else if (b == 1) {
            r = 10;
        }
        else if (b == 2) {
            r = 3;
        }
        else if (b == 3) {
            r = 2;
        }
        else if (b == 4) {
            r = 17;
        }
        else if (b == 6) {
            r = 13;
        }
        else if (b == 5) {
            r = 16;
        }
        else if (b == 7) {
            r = 12;
        }
        break;
    case 2:
        if (b == 0) {
            r = 3;
        }
        else if (b == 1) {
            r = 2;
        }
        else if (b == 2) {
            r = 10;
        }
        else if (b == 3) {
            r = 11;
        }
        else if (b == 4) {
            r = 13;
        }
        else if (b == 6) {
            r = 12;
        }
        else if (b == 5) {
            r = 17;
        }
        else if (b == 7) {
            r = 16;
        }
        break;
    case 3:
        if (b == 0) {
            r = 2;
        }
        else if (b == 1) {
            r = 3;
        }
        else if (b == 2) {
            r = 11;
        }
        else if (b == 3) {
            r = 10;
        }
        else if (b == 4) {
            r = 16;
        }
        else if (b == 6) {
            r = 17;
        }
        else if (b == 5) {
            r = 12;
        }
        else if (b == 7) {
            r = 13;
        }
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        r = b;
        break;
    }
    return r;
}

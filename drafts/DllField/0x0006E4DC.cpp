//@flags: fpreg
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned int undefined4;
typedef unsigned long long undefined8;
extern "C" int sub_DllField_000016F0(int, int);
extern "C" int sub_DllField_00003990(int, int);
extern "C" void sub_DllField_0006E67C(int param_1,int param_2);
extern "C" void sub_DllField_0006E8A8(int param_1,undefined4 param_2);
extern "C" void sub_DllField_0006E9B8(int param_1,int param_2,int param_3);
extern "C" void sub_DllField_0006EA5C(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5);
//! DllField:0x0006E4DC sub_DllField_0006E4DC
extern "C" void sub_DllField_0006E4DC(int param_1, int param_2, int param_3) {
    int param_2_s = param_2;
    sub_DllField_0006EA5C(param_1, 1, param_2_s, 0, 1);
    sub_DllField_0006E9B8(param_1, param_2 != 0, 0);
    int self_c = param_1;
    switch (param_2) {
    case 0:
    case 1:
    case 7:
    case 0xc: {
        int h = 0x14;
        if (sub_DllField_000016F0(*(undefined4 *)(self_c + 0xa0), h) != 0) {
            sub_DllField_00003990(*(undefined4 *)(self_c + 0xa0), h);
        }
        sub_DllField_0006EA5C(self_c, 1, 0x13, 0, 1);
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10: {
        int h = 0x13;
        if (sub_DllField_000016F0(*(undefined4 *)(self_c + 0xa0), h) != 0) {
            sub_DllField_00003990(*(undefined4 *)(self_c + 0xa0), h);
        }
        sub_DllField_0006EA5C(self_c, 1, 0x14, 0, 1);
        break;
    }
    default:
        break;
    }
    sub_DllField_0006E8A8(param_1, param_2);
    sub_DllField_0006E67C(param_1, param_2);
    int val = 1;
    if (param_2 != 0 && param_3 != 0) {
        sub_DllField_0006EA5C(param_1, 0, 0x14, 0, 1);
    } else {
        sub_DllField_0006EA5C(param_1, 0, 0x15, 0, 1);
        if (param_2 == 0) val = 0;
    }
    *(undefined1 *)(param_1 + 0x28c) = (undefined1)val;
}

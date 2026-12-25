//@flags: fpreg
//! DllField:0x0006FDB0 sub_DllField_0006FDB0
#include "types.h"
#include "Unk_Rec16_0016BE00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" Unk_Rec16_0016BE00 sub_DllField_000005A0(void *);
extern "C" int sub_DllField_000005E8(...);
extern "C" int * sub_DllField_00003C78(...);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" undefined4 sub_DllField_0006FDB0(u8 *param_1, undefined4 param_2, int param_3, undefined1 param_4) {
    undefined1 uVar1;
    int *piVar2;
    undefined4 *puVar3;
    undefined4 *rec;
    puVar3 = *(undefined4 **)(param_1 + 0x28);
    rec = puVar3;
    undefined4 *rec_s = rec;
    *rec = 0;
    rec[1] = 0;
    rec[2] = 0;
    rec[3] = 0;
    rec[4] = 0;
    rec[5] = 0;
    rec[6] = 0;
    rec[7] = 0;
    rec[8] = 0;
    rec[9] = 0;
    rec[10] = 0;
    rec[0xb] = 0;
    rec[0xc] = 0;
    rec[0xd] = 0;
    Unk_Rec16_0016BE00 copy = sub_DllField_000005A0(M2C_FIELD(param_1, void **, 0x6C));
    sub_DllField_000005E8(*(undefined4 *)(param_1 + 0x58), &copy);
    *(Unk_Rec16_0016BE00 *)(rec_s + 6) = sub_DllField_000005A0(M2C_FIELD(param_1, void **, 0x6C));
    if (param_3 != 0) {
        uVar1 = 1;
    } else {
        uVar1 = 3;
    }
    *(undefined1 *)(rec_s + 4) = uVar1;
    rec_s[10] = param_2;
    rec_s[1] = *(undefined4 *)(param_1 + 0x2c);
    rec_s[2] = *(undefined4 *)(param_1 + 0x5c);
    rec_s[3] = *(undefined4 *)(param_1 + 0x60);
    *rec_s = *(undefined4 *)(param_1 + 0x54);
    *(undefined1 *)(rec_s + 0xb) = param_4;
    *(undefined1 *)((int)rec_s + 0x2d) = 0;
    piVar2 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c),rec_s);
    *(int **)(param_1 + 0x70) = piVar2;
    *(int **)(param_1 + 0x20) = piVar2;
    (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1 + 0x1c));
    return 1;
}

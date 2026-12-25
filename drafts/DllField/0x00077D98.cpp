//@flags: O2
//! DllField:0x00077D98 sub_DllField_00077D98
#include "types.h"
#include "DllField/FieldSmall2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_0008B008(...);
extern "C" void sub_DllField_000915C8(...);
extern "C" void sub_DllField_00091AD0(...);
extern u8 data_00107358[];
static __forceinline void Piece1(void * *obj) { sub_DllField_00091AD0(&obj[3]); }
extern "C" int sub_DllField_00077D98(u8 *param_1,int *param_2)
{
    int iVar2;
    int iVar3;
    void *obj[14];
    f32 vec[11];
    FieldTriple FStack_1c;
    iVar3 = 1;
    (**(code **)(*param_2 + 0x14))(param_2,vec);
    iVar2 = (**(code **)(*param_2 + 0x30))(param_2);
    if (iVar2 == 0) {
        f32 k = 18.0f;
        *(float *)(param_1 + 0x10) = vec[1] * k;
        *(float *)(param_1 + 0x14) = vec[2] * 18.0f;
        *(float *)(param_1 + 0x18) = vec[3] * 18.0f;
    } else {
        *(u64 *)&obj[1] = *(u64 *)(param_1 + 4);
        obj[0] = data_00107358;
        Piece1(obj);
        sub_DllField_0008B008(&obj[0],param_2);
        int *piVar = (int *)obj[1];
        iVar3 = (**(code **)(*piVar + 0x10))(piVar,&obj[4],0,&FStack_1c,0,0,0);
        if (iVar3 != 0) {
            sub_DllField_000915C8((FieldRecB *)(param_1 + 0xc),&FStack_1c);
        }
    }
    return iVar3;
}

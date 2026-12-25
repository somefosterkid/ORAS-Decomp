//! DllField:0x00028930 sub_DllField_00028930
#include "types.h"
#include "DllField/Unk_0008C078.h"
#include "DllField/Unk_DllField_vtable_001074B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000DF0(...);
extern "C" int sub_DllField_00001860(...);
extern "C" int sub_DllField_00001868(f32, int, int, int);
extern "C" int sub_DllField_00001870(int, int, int);
extern "C" int sub_DllField_00001878(int);
extern "C" int sub_DllField_00001880(int);
extern "C" int sub_DllField_00001888(void);
extern "C" int sub_DllField_00001890(int);
extern "C" int sub_DllField_0008C078(...);
extern f32 data_001420E8[3];
extern "C" undefined4 sub_DllField_00028930(Unk_DllField_vtable_001074B0 *param_1)
{
    int c8_0;
    Unk_DllField_vtable_001074B0 *param_1_c2 = param_1;
    Unk_DllField_vtable_001074B0 *param_1_c = param_1_c2;
    byte bVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    byte state = param_1_c->m_36;
    {
        c8_0 = *(int *)((int)param_1_c->m_3c + 0x48);
        { int c11_0 = *(int *)(c8_0 + 0x18); uVar4 = *(undefined4 *)(c11_0 + 0xc); }
    }
    uVar3 = *(undefined4 *)((int)param_1_c->m_18 + 0x1a0);
    switch (state) {
    case 0:
        param_1_c->m_36 = 1;
    case 1:
        if (param_1_c->m_38 == 4) {
            Unk_DllField_vtable_001074B0 * param_1_in = param_1_c;
            int val = (int)param_1_in->m_40;
            sub_DllField_00001860(val + 0x1a4, param_1_in->m_40, *(undefined4 *)((int)param_1_in->m_30 + 0x100));
        }
        iVar2 = sub_DllField_00000DF0(param_1_c->m_20);
        if (iVar2 != 0) {
            sub_DllField_00001868(data_001420E8[2],uVar4,2,0);
            sub_DllField_00001870(0xa0170,0,0xffffffff);
            sub_DllField_00001878(uVar3);
            param_1_c->m_36 = param_1_c->m_36 + 1;
        }
        break;
    case 2:
        iVar2 = sub_DllField_00001880(uVar4);
        if (iVar2 != 0) {
            sub_DllField_0008C078(*(Unk_0008C078 **)((int)param_1_c->m_3c + 0x48));
            sub_DllField_00001888();
            sub_DllField_00001890(uVar4);
            return 1;
        }
        break;
    }
    return 0;
}


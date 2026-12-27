//! DllBattle:0x0008B8EC sub_DllBattle_0008B8EC
#include "types.h"
#include "MathTypes.h"
#include "MemberRecords.h"
#include "DllBattle/Unk_DllBattle_vtable_000E61D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00000C48(...);
extern "C" int sub_DllBattle_00001C50(int, float *, int);
extern "C" int sub_DllBattle_00001C68(int, float *, int);
extern "C" void sub_DllBattle_0005CCDC(int *, int, int);
extern "C" void sub_DllBattle_000616C4(...);
extern "C" void sub_DllBattle_000626B4(int *, float *, float *, int);
extern "C" void sub_DllBattle_0008B8EC(s8 param_1,int *param_2,u8 *param_3)
{
    Vec3 *at_1;
    u8 param_1_c = param_1;
    int iVar1;
    void *pvVar2;
    Vec3 fStack_50;
    Vec3 fStack_44;
    Vec3 fStack_38;
    Vec3 fStack_2c;
    float fStack_20;
    uint uStack_1c;
    int aiStack_18 [2];
    pvVar2 = (void *)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4));
    sub_DllBattle_00001C50(param_1_c,&fStack_38.x,1);
    sub_DllBattle_00001C50(param_1_c,&fStack_2c.x,1);
    sub_DllBattle_00001C68(param_1_c,&fStack_20,1);
    sub_DllBattle_00000578(param_1_c,&uStack_1c,1);
    sub_DllBattle_00000578(param_1_c,aiStack_18,1);
    if (aiStack_18[0] != 0 && (iVar1 = (**(code **)(*param_2 + 0x170))(param_2), iVar1 != 0)) {
        fStack_38.z = -fStack_38.z;
        fStack_2c.z = -fStack_2c.z;
        int * h1 = param_2;
        sub_DllBattle_0005CCDC(h1,1,0);
        sub_DllBattle_000626B4(h1,(float *)&fStack_50.x,(float *)&fStack_44.x,0);
        fStack_50.x = fStack_50.x + fStack_38.x;
        f32 h4 = fStack_50.y + fStack_38.y;
        f32 h6 = h4;
        fStack_50.y = h6;
        fStack_50.z = fStack_50.z + fStack_38.z;
        fStack_44.x = fStack_44.x + fStack_2c.x;
        fStack_44.y = fStack_44.y + fStack_2c.y;
        fStack_44.z = fStack_44.z + fStack_2c.z;
    } else {
        sub_DllBattle_0005CCDC(param_2,1,0);
        sub_DllBattle_000626B4(param_2,(float *)&fStack_50.x,(float *)&fStack_44.x,0);
        fStack_50.x = fStack_50.x + fStack_38.x;
        fStack_50.y = fStack_50.y + fStack_38.y;
        fStack_50.z = fStack_50.z + fStack_38.z;
        fStack_44.x = fStack_44.x + fStack_2c.x;
        fStack_44.y = fStack_44.y + fStack_2c.y;
        fStack_44.z = fStack_44.z + fStack_2c.z;
    }
    fStack_20 = fStack_20 * 0.017453292;
    if (pvVar2 != (void *)0x0) {
        void *pvVar2_s = pvVar2;
        sub_DllBattle_000616C4 ((Unk_DllBattle_vtable_000E61D0 *)param_2[0x65],(float *)&fStack_50.x,(float *)&fStack_44.x,pvVar2_s, uStack_1c & 0xff,0);
        return;
    }
    *(Vec3 *)(param_2 + 0x82) = fStack_50;
    Vec3 h0 = fStack_44;
    {
        at_1 = (Vec3 *)(param_2 + 0x8e);
        *at_1 = h0;
    }
    param_2 = param_2;
    f32 h3 = 0.0;
    undefined1 * h5 = (undefined1 *)(param_2 + 0x94);
    bool h2 = fStack_20 == h3;
    *h5 = 0;
    if (h2) {
    } else {
        sub_DllBattle_00000C48(param_2[0x7d]);
    }
}


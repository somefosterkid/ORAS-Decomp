//! 0x0041377C sub_main_0041377C
#include "types.h"
#include "main/Unk_main_flow_0040B618_A8.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte *sub_main_0040B000(void);
extern "C" int sub_main_00411E1C(Unk_main_vtable_005DD974 *, Unk_main_vtable_005E1930 *);
extern "C" int sub_main_00414050(int, int, Unk_main_vtable_005DD974 *, Unk_main_flow_0040B618_A8 *, int);
extern "C" int sub_main_0041457C(Unk_main_vtable_005DD974 *, Unk_main_flow_0040B618_A8 *, int);
extern "C" int sub_main_004147C0(int, int *);
extern "C" int sub_main_00414F90(short *, int, Unk_main_vtable_005DD974 *, int);
extern "C" int sub_main_004172A0(undefined4 *);
extern "C" undefined4 *sub_main_00417354(undefined4 *, undefined4 *, Unk_main_vtable_005DD974 *, Unk_main_vtable_005E1930 *, int);
extern "C" int *sub_main_00417424(undefined4 *);
extern "C" int sub_main_004E6848(undefined4 *);
extern "C" undefined4 sub_main_004E68F4(undefined4 *);
static __forceinline void Mk(undefined1 *b, const s32 &k, Unk_main_vtable_005DD974 *p1, Unk_main_flow_0040B618_A8 *p2, int p3) { sub_main_00414050((int)b,k,p1,p2,p3); }
static __forceinline void Mk2(short *b, const int &k, Unk_main_vtable_005DD974 *p1, int p3) { sub_main_00414F90(b,k,p1,p3); }
static undefined4 sub_main_0041377C_body(Unk_main_vtable_005DD974 *param_1, Unk_main_flow_0040B618_A8 *param_2, int param_3, const s32 &k0) {
    int iVar1;
    byte *pbVar2;
    int iVar3;
    undefined4 uVar4;
    {
        undefined1 auStack_6c[36];
        Mk(auStack_6c,k0,param_1,param_2,param_3);
        iVar1 = sub_main_00411E1C(param_1,(Unk_main_vtable_005E1930 *)auStack_6c);
    }
    if (iVar1 == 0) {
        undefined4 uStack_68[10];
        short asStack_40 [22];
        Mk2(asStack_40,0x15,param_1,param_3);
        pbVar2 = sub_main_0040B000();
        sub_main_00417354(uStack_68,(undefined4 *)pbVar2,param_1,(Unk_main_vtable_005E1930 *)asStack_40 ,1000);
        if (((byte *)uStack_68)[4] != 0) {
            int sk_ffffff90;
            iVar3 = sub_main_004172A0(uStack_68);
            while (iVar3 != 0) {
                iVar3 = sub_main_004E6848(uStack_68);
                if (iVar3 != 0) {
                    uVar4 = sub_main_004E68F4(uStack_68);
                    iVar3 = sub_main_004147C0(uVar4,&sk_ffffff90);
                    if ((iVar3 != 0) && (param_2->m_0 + 100 == sk_ffffff90)) {
                        sub_main_00417424(uStack_68);
                        return 0;
                    }
                }
                iVar3 = sub_main_004172A0(uStack_68);
            }
        }
        sub_main_00417424(uStack_68);
    }
    {
        undefined1 auStack_6c[36];
        Mk(auStack_6c,k0,param_1,param_2,param_3);
        iVar1 = sub_main_00411E1C(param_1,(Unk_main_vtable_005E1930 *)auStack_6c);
    }
    if (iVar1 != 0) {
        iVar1 = sub_main_0041457C(param_1,param_2,param_3);
        if (iVar1 == 0) {
            return iVar1;
        }
    }
    return 1;
}

extern "C" undefined4 sub_main_0041377C(Unk_main_vtable_005DD974 *param_1,Unk_main_flow_0040B618_A8 *param_2,int param_3) {
    int param_3_l = param_3;
    Unk_main_flow_0040B618_A8 *param_2_c3 = param_2;
    Unk_main_flow_0040B618_A8 *param_2_c2 = param_2_c3;
    Unk_main_flow_0040B618_A8 *param_2_c = param_2_c2;
    return sub_main_0041377C_body(param_1, param_2_c, param_3_l, 30);
}

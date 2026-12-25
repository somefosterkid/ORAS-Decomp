//@flags: fpreg
//! DllFriendEntry:0x00002030 sub_DllFriendEntry_00002030
#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_0000339C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_00000250(int, int);
extern "C" int sub_DllFriendEntry_00000288(void);
extern "C" undefined4 *sub_DllFriendEntry_000003E0(void);
extern "C" int sub_DllFriendEntry_000003E8(undefined4 *, int, int);
extern "C" int sub_DllFriendEntry_000003F0(...);
extern "C" undefined4 sub_DllFriendEntry_000003F8(void);
extern "C" int sub_DllFriendEntry_00000400(...);
extern "C" undefined4 sub_DllFriendEntry_00000408(undefined4 *);
extern "C" int sub_DllFriendEntry_00000410(...);
extern "C" undefined4 sub_DllFriendEntry_00000418(undefined4 *);
extern "C" undefined4 * sub_DllFriendEntry_00000420(...);
extern "C" int sub_DllFriendEntry_00000428(undefined4 *, undefined4 *, int, int);
extern "C" undefined4 sub_DllFriendEntry_00000430(...);
extern "C" void sub_DllFriendEntry_000019B4(undefined4 *, int);
extern int data_DllFriendEntry_00003004;
extern int data_DllFriendEntry_0000300C;
extern int data_DllFriendEntry_000031D0;
extern u8 data_DllFriendEntry_0000339C[];
extern "C" undefined4 * sub_DllFriendEntry_00002030(Unk_DllFriendEntry_vtable_0000339C *param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_78[23];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar1 = (undefined4 *)sub_DllFriendEntry_000003E0();
  *(undefined4 * *)puVar1 = ((undefined4 *)data_DllFriendEntry_0000339C);
  puVar1[0x1d] = param_2;
  *(undefined1 *)(puVar1 + 0x1e) = 0;
  puVar1[0x1f] = 0;
  sub_DllFriendEntry_000003E8(puVar1,0,0);
  sub_DllFriendEntry_000003F0(puVar1,param_2,0,1,data_DllFriendEntry_000031D0 + -0x28,2,&data_DllFriendEntry_000031D0,1,0x82,1,0,8)
  ;
  sub_DllFriendEntry_000019B4(puVar1,0);
  sub_DllFriendEntry_00000288();
  uVar2 = sub_DllFriendEntry_000003F8();
  sub_DllFriendEntry_00000400(puVar1[0x17],uVar2,0,&data_DllFriendEntry_00003004,puVar1[0x1d],1);
  uVar2 = sub_DllFriendEntry_00000408(puVar1);
  sub_DllFriendEntry_00000410(puVar1[0x17],uVar2,0,0,&data_DllFriendEntry_0000300C,puVar1[0x1d],0);
  uStack_4c = ((undefined4)0x0);
  uStack_48 = ((undefined4)0x0);
  uStack_44 = ((undefined4)0x0);
  uStack_28 = 1;
  uStack_34 = 0x10;
  uStack_30 = 1;
  uStack_2c = 0xffffffff;
  uStack_27 = 1;
  uStack_40 = *(undefined4 *)(puVar1[0x1d] + 4);
  uStack_3c = *(undefined4 *)(puVar1[0x1d] + 8);
  uStack_38 = *(undefined4 *)(puVar1[0x1d] + 0x10);
  uStack_78[0] = sub_DllFriendEntry_00000408(puVar1);
  uStack_74 = sub_DllFriendEntry_00000418(puVar1);
  puVar3 = (undefined4 *)sub_DllFriendEntry_00000420(puVar1[0x17],0);
  uStack_70 = *puVar3;
  uStack_6c = puVar3[1];
  uStack_68 = puVar3[2];
  uStack_64 = puVar3[3];
  uStack_60 = puVar3[4];
  uStack_5c = puVar3[5];
  uStack_58 = puVar3[6];
  uStack_54 = puVar3[7];
  uStack_50 = puVar3[8];
  uStack_34 = 0x10;
  sub_DllFriendEntry_00000428(&uStack_24,puVar1,0,0x48);
  uStack_4c = uStack_24;
  uStack_48 = uStack_20;
  uStack_44 = uStack_1c;
  uStack_30 = 0;
  iVar4 = sub_DllFriendEntry_00000250(0x80,*(undefined4 *)(puVar1[0x1d] + 4));
  uVar2 = 0;
  if (iVar4 != 0) {
    uVar2 = sub_DllFriendEntry_00000430(iVar4,&uStack_78[0]);
  }
  puVar1[0x1f] = uVar2;
  return puVar1;
}


//@flags: fpreg
//! 0x001F0848 sub_main_001F0848
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "InlineAtomic.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" int sub_main_0017F058(int, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
static __forceinline void Call1(Unk_Mutex_0017E9BC * const &a0) { sub_main_0017E9BC(a0); }
static __forceinline void Piece1(byte *const &a0, Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005DAC48 *param_4, s32 val1) { if ( a0 [ 0x22 ] == 2 ) { byte * a0_in = a0 ; byte * a0_in_in1 = a0_in ; ( * * ( code * * ) ( * ( int * ) a0_in + 0x34 ) ) ( a0_in_in1 , * ( code * * ) ( * ( int * ) a0_in_in1 + 0x34 ) , * ( undefined4 * ) ( a0_in_in1 + 0x60 ) , * ( undefined4 * ) ( a0_in_in1 + 100 ) ) ; { byte * sb0 = a0_in_in1 + 0x7C ; * ( Unk_main_vtable_005DAC48 * * ) ( sb0 + 0x0 ) = param_2 ; * ( Unk_main_vtable_005D66D0 * * ) ( sb0 + 0x4 ) = param_3 ; * ( Unk_main_vtable_005DAC48 * * ) ( sb0 + 0x8 ) = param_4 ; } sub_main_00133948 ( a0_in_in1 , 3 ) ; byte * a0_c = a0_in_in1 ; if ( AtomicDec ( ( s32 * ) ( a0_c + 4 ) ) == 0 && a0_c [ 8 ] == 0 ) { a0_c [ 8 ] = val1 ; ( * * ( code * * ) ( * ( int * ) a0_c + 4 ) ) ( ( int * ) a0_c ) ; } } }
extern "C" void sub_main_001F0848(undefined4 param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005D66D0 *param_3,Unk_main_vtable_005DAC48 *param_4, undefined4 *param_5)
{
    int iVar1;
    byte *a0;
    int iVar2;
    s8 uVar3;
    uint *puVar4;
    bool bVar5;
    iVar1 = sub_main_0017F058(param_1,param_2,param_3);
    iVar2 = 0;
    if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0xc);
    }
    Call1((Unk_Mutex_0017E9BC *)(iVar2 + 0x58));
    a0 = (byte *)*param_5;
    Piece1(a0, param_2, param_3, param_4, 1);
    sub_main_0017EA10((Unk_Mutex_0017E9BC *)(s8)(iVar2 + 0x58));
    return;
}


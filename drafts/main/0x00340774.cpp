//@flags: fpregO2
//! 0x00340774 sub_main_00340774
#include "types.h"
#include "main/Unk_main_struct_00111AF4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
extern "C" int sub_main_00371EB4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, const u32 *param_5,undefined4 param_6);
extern "C" uint sub_main_004C4DE0(...);
extern u32 data_arg5;
extern f32 data_0058BCB0[5][8];
extern f32 data_00340880[5][8];
extern f32 data_0058BD50[2][7][6];
extern f32 data_00340884[2][7][6];
extern f32 data_0058BEA0[5][3];
extern f32 data_00340888[5][3];
//! 0x00340774 sub_main_00340774
extern "C" undefined8 sub_0014EA9C(s32 a, s32 b, s32 c);
extern "C" u32 sub_main_00340774 (s32 unused, byte *param_1) {
    int iVar11;
    int iVar4;
    int iVar3;
    uint uVar2;
    int iVar5;
    uint uVar6;
    int iVar7;
    int iVar8;
    f32 uVar12;
    undefined8 uVar13;
    uint uStack_34;
    int iVar9;
    int iVar10;
    s32 unused_c2;
    s32 unused_c66 = unused;
    unused_c2 = unused_c66;
    s32 unused_c45 = unused_c2;
    s32 unused_c = unused_c45;
    uVar2 = sub_main_004C4DE0(unused_c,0);
    iVar7 = 0;
    {
        iVar8 = 0;
        iVar9 = 0;
        iVar10 = 0;
        uVar6 = 0;
        iVar5 = 0;
        iVar11 = 0;
        do {
            uVar12 = data_0058BCB0[uVar6][0];
            iVar3 = sub_main_00371EB4(uVar2,iVar5 + 8,0xd,1,&data_arg5,G6_ubits(uVar12));
            iVar7 = iVar7 + iVar3;
            iVar3 = sub_main_00371EB4(uVar2,iVar5 + 0x21,10,1,&data_arg5,G6_ubits(uVar12));
            iVar8 = iVar8 + iVar3;
            iVar3 = sub_main_00371EB4(uVar2,iVar5 + 0x3a,0x10,1,&data_arg5,G6_ubits(uVar12));
            iVar9 = iVar9 + iVar3;
            iVar3 = sub_main_00371EB4(uVar2,iVar5 + 0x53,9,1,&data_arg5,G6_ubits(uVar12));
            iVar10 = iVar10 + iVar3;
            iVar3 = sub_main_00371EB4(uVar2,iVar5 + 0x6c,0xc,1,&data_arg5,G6_ubits(uVar12));
            uVar6 = uVar6 + 1;
            iVar11 = iVar11 + iVar3;
            iVar5 = iVar5 + 1;
        } while (uVar6 < 5);
        uStack_34 = 0;
        do {
            uVar6 = 0;
            uint uStack_34_t24 = uStack_34;
            do {
                s32 kept = 1;
                uVar12 = data_0058BD50[uStack_34_t24][uVar6][0];
                iVar4 = sub_main_00371EB4(uVar2,iVar5 + 8,0xd,kept,&data_arg5,G6_ubits(uVar12));
                iVar7 = iVar7 + iVar4;
                iVar4 = sub_main_00371EB4(uVar2,iVar5 + 0x21,10,1,&data_arg5,G6_ubits(uVar12));
                iVar8 = iVar8 + iVar4;
                iVar4 = sub_main_00371EB4(uVar2,iVar5 + 0x3a,0x10,1,&data_arg5,G6_ubits(uVar12));
                iVar9 = iVar9 + iVar4;
                iVar4 = sub_main_00371EB4(uVar2,iVar5 + 0x53,9,1,&data_arg5,G6_ubits(uVar12));
                iVar10 = iVar10 + iVar4;
                iVar4 = sub_main_00371EB4(uVar2,iVar5 + 0x6c,0xc,1,&data_arg5,G6_ubits(uVar12));
                uVar6 = uVar6 + 1;
                iVar11 = iVar11 + iVar4;
                iVar5 = iVar5 + 1;
            } while (uVar6 < 7);
            uStack_34 = uStack_34 + 1;
        } while (uStack_34 < 2);
        uVar6 = 0;
        do {
            uVar12 = data_0058BEA0[uVar6][0];
            iVar3 = sub_main_00371EB4(uVar2,iVar5 + 8,0xd,1,&data_arg5,G6_ubits(uVar12));
            iVar7 = iVar7 + iVar3;
            iVar3 = sub_main_00371EB4(uVar2,iVar5 + 0x21,10,1,&data_arg5,G6_ubits(uVar12));
            iVar8 = iVar8 + iVar3;
            iVar3 = sub_main_00371EB4(uVar2,iVar5 + 0x3a,0x10,1,&data_arg5,G6_ubits(uVar12));
            iVar9 = iVar9 + iVar3;
            iVar3 = sub_main_00371EB4(uVar2,iVar5 + 0x53,9,1,&data_arg5,G6_ubits(uVar12));
            iVar10 = iVar10 + iVar3;
            uVar13 = sub_main_00371EB4(uVar2,iVar5 + 0x6c,0xc,1,&data_arg5,G6_ubits(uVar12));
            uVar6 = uVar6 + 1;
            iVar11 = iVar11 + (int)uVar13;
            iVar5 = iVar5 + 1;
        } while (uVar6 < 5);
        if ((iVar7 == iVar5 && iVar8 == iVar5) && ((iVar9 == iVar5 && iVar10 == iVar5) && iVar11 == iVar5)) {
            return uVar13;
        }
    }
    return sub_0014EA9C(0, 0, 0);
}

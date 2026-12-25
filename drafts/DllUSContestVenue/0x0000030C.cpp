//@flags: fpreg
//! DllUSContestVenue:0x0000030C sub_DllUSContestVenue_0000030C
#include "types.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSContestVenue_00000198(int, int, s32);
extern "C" int sub_DllUSContestVenue_000001A0(...);
extern "C" int sub_DllUSContestVenue_000001A8(undefined4 *, void *);
extern "C" undefined4 sub_DllUSContestVenue_000001B0(int);
extern "C" int sub_DllUSContestVenue_000001B8(u32 size, void* heap);
extern "C" int *sub_DllUSContestVenue_000001C0(void);
extern "C" int sub_DllUSContestVenue_000001C8(...);
extern "C" int sub_DllUSContestVenue_000001D0(...);
extern "C" void sub_DllUSContestVenue_000001D8(u32 a, u32 b, u32 c);
extern Unk_Words<5> data_DllUSContestVenue_00000494;

// parameter block handed to the venue object's virtual call (handle + two sizes + two flag bytes)
struct VenueParam {
  undefined4 handle;
  undefined2 size0;
  undefined2 size1;
  undefined1 kind;
  undefined1 flag;
};

static inline int ihget_stVenue_0000030C_0_c(u8 * p) { return *(int *)(p + 4); }
static inline void * ihget_stVenue_0000030C_1_c(int p) { return *(void * *)(p + 4); }
static inline undefined4 ihget_stVenue_0000030C_2_c(int p) { return *(undefined4 *)(p + 0x24); }
static inline undefined4 ihget_stVenue_0000030C_3_c(int p) { return *(undefined4 *)(p + 0x2c); }
static inline undefined4 ihget_stVenue_0000030C_4_c(int p) { return *(undefined4 *)(p + 0x170); }
extern "C" void sub_DllUSContestVenue_0000030C(u8 *param_1)
{
    int iVar1;
    undefined4 uVar2;
    undefined4 uStack_50[3];
    int iVar3_c;
    undefined4 uVar5;
    void *uVar6;
    undefined4 uVar7_c;
    uint uVar8;
    int iVar9;
    u8 *iVar9_p;
    int iVar3;
    VenueParam rec;
    Unk_Words<5> tbl = data_DllUSContestVenue_00000494;
    iVar1 = ihget_stVenue_0000030C_0_c(param_1);
    uVar6 = ihget_stVenue_0000030C_1_c(iVar1);
    uVar7_c = ((undefined4) ihget_stVenue_0000030C_2_c(iVar1));
    uVar2 = ihget_stVenue_0000030C_3_c(iVar1);
    iVar1 = sub_DllUSContestVenue_00000198(ihget_stVenue_0000030C_4_c(iVar1),0x13, 0x13);
    uVar8 = 0;
    do {
        int *piVar4;
        iVar9_p = param_1 + uVar8 * 4;
        if (*(int *)(*(int *)((u8 *)iVar9_p + 0xc) + 0x18) != 0) {
            if (iVar1 == 0) {
                sub_DllUSContestVenue_000001D8(0, 0, 0);
                return;
            }
            *(undefined4 *)(*(int *)((u8 *)iVar9_p + 0xc) + 0x14) = ihget_stVenue_0000030C_3_c(iVar1);
            uStack_50[0] = 0;
            uStack_50[1] = 0;
            uStack_50[2] = 0;
            sub_DllUSContestVenue_000001A0 (uStack_50,*(undefined4 *)(*(int *)((u8 *)iVar9_p + 0xc) + 4), *(undefined4 *)(*(int *)((u8 *)iVar9_p + 0xc) + 8));
            sub_DllUSContestVenue_000001A8(uStack_50,uVar6);
            rec.handle = sub_DllUSContestVenue_000001B0(uStack_50[0]);
            rec.size1 = 0x20;
            rec.size0 = 0x40;
            iVar3 = sub_DllUSContestVenue_000001B8(0x44,uVar6);
            iVar3_c = iVar3;
            if (iVar3_c != 0) {
                piVar4 = (int *)sub_DllUSContestVenue_000001C0();
            } else {
                piVar4 = (int *)0x0;
            }
            *(int **)(*(int *)((u8 *)iVar9_p + 0xc) + 0xc) = piVar4;
            int * piVar4_in = piVar4;
            (**(code **)(*piVar4_in + 8))(piVar4_in,uVar7_c,uVar2);
            piVar4 = *(int **)(*(int *)((u8 *)iVar9_p + 0xc) + 0xc);
            (**(code **)(*piVar4 + 0x10))(piVar4,&rec);
            uVar5 = sub_DllUSContestVenue_000001C8 (*(undefined4 *)(*(int *)((u8 *)iVar9_p + 0xc) + 0x14),tbl.w[uVar8]);
            undefined4 uVar5_c = uVar5;
            *(undefined4 *)(*(int *)((u8 *)iVar9_p + 0xc) + 0x10) = uVar5_c;
            sub_DllUSContestVenue_000001D0 (*(undefined4 *)(*(int *)((u8 *)iVar9_p + 0xc) + 0x14),uVar5_c,0, *(undefined4 *)(*(int *)((u8 *)iVar9_p + 0xc) + 0x8));
        }
        uVar8 = uVar8 + 1;
    } while (uVar8 < 5);
    return;
}

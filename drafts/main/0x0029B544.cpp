//! 0x0029B544 sub_main_0029B544
#include "types.h"
#include "Unk_main_vtable_005D65B4.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00173464(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_002285B4(...);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_0029B404(...);
extern "C" void sub_main_0029BAE0(...);
extern "C" int sub_main_0029F604(...);
extern "C" Unk_main_vtable_005D65B4 * sub_main_004AC914(...);
extern int data_0029B688;
extern u32 data_005AB868;
extern u32 data_005D66D0;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_main_0029B544(Unk_main_vtable_005D66D0 *param_1) {
    int sk_ffffffe0;
    uint *xo_r0;
    Unk_main_vtable_005D65B4 *pUVar1;
    u32 *xo_r0_00;
    uint *xo_r0_01;
    void *pvVar2;
    int iVar3;
    Unk_main_vtable_005DAC48 *pUVar4;
    Unk_main_vtable_005DAC48 *xo_r3;
    Unk_main_vtable_005D66D0 *pUVar5;
    undefined4 uStack_14;
    pvVar2 = ((Unk_main_vtable_005DAC48 *)param_1->m_190)->m_78;
    iVar3 = 0;
    if (pvVar2 != (void *)0x0) {
        iVar3 = *(int *)((int)pvVar2 + 0x24);
    }
    if (pvVar2 != (void *)0x0 && iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0x10);
    } else {
        iVar3 = 0;
    }
    if (*(int *)(iVar3 + 0x20) == 0) {
        pUVar1 = sub_main_004AC914((Unk_main_vtable_005DAC48 *)param_1->m_190);
        param_1->m_138 = (void *)param_1->m_310;
        param_1->m_13c = (Unk_main_vtable_005D66D0 *)param_1->m_314;
        pUVar4 = param_1->m_6c;
        pUVar5 = param_1->m_13c;
        *(void **)(pUVar1->unk_D + 0x13) = param_1->m_138;
        *(Unk_main_vtable_005D66D0 **)(pUVar1->unk_D + 0x17) = pUVar5;
        if (sub_main_002285B4(M2C_FIELD(pUVar1, void **, 0x18), &param_1->m_e0, &param_1->m_158, param_1->m_6c, &M2C_FIELD(pUVar1, u32 *, 0x1c), &M2C_FIELD(param_1, u32 *, 0x1fc), &M2C_FIELD(param_1, u32 *, 0x2f0)) == 0) {
            uStack_14 = 0x8001000d;
            sub_main_00173464((undefined4 *)&sk_ffffffe0,&uStack_14);
            sub_main_0029B404(param_1,*xo_r0_01,xo_r0_01[1],xo_r0_01[2]);
            return;
        }
        sub_main_0029F604((uint)param_1);
        sub_main_0018490C(0x10);
        pUVar4 = xo_r3;
        if (xo_r0_00 != (undefined4 *)0x0) {
            u32 v1 = M2C_FIELD(&data_005AB868, u32 *, 0x198);
            u32 v2 = M2C_FIELD(&data_005AB868, u32 *, 0x19c);
            xo_r0_00[0] = (u32)&data_005D66D0;
            xo_r0_00[1] = v1;
            xo_r0_00[2] = 0;
            ((int * *)xo_r0_00)[3] = &data_0029B688;
        }
        sub_main_00240B78(param_1,(Unk_main_vtable_005DAC48 *)&param_1->m_e0,xo_r0_00,pUVar4);
        return;
    }
    uStack_14 = 0x80030001;
    sub_main_00173464((undefined4 *)&sk_ffffffe0,&uStack_14);
    sub_main_0029B404(param_1,*xo_r0,xo_r0[1],xo_r0[2]);
    return;
}


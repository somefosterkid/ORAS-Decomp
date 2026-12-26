//@flags: fpregNoai
//! 0x00380134 sub_00380134
#include "types.h"
#include "main/Unk_sub_00380134.h"

// kept for its caller
namespace u_004BC490 {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004BC490(u8 *param_1,int *param_2,int *param_3)
{
    uint uVar1;
    ushort *puVar2;
    uint uVar3;
    short uVar4;
    int iVar5;
    uint uVar6;
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x10); uVar3 = uVar3 + 1) {
        uVar1 = (uint)*(ushort *)(*param_3 + uVar3 * 2);
        iVar5 = *(int *)(*(int *)(param_1 + 0xc) + uVar3 * 4);
        if (uVar1 != 0xffff) {
            puVar2 = (ushort *)(*param_2 + uVar1 * 0x154);
            switch (*(undefined2 *)(iVar5 + 4)) {
            case 7:
            case 8:
            case 9:
            case 10:
            case 0xb:
                *puVar2 = *puVar2 | 0x200;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                uVar1 = *(ushort *)(iVar5 + 4) - 1;
                if (uVar1 < 0xb) {
                    uVar1 = uVar1 & 0xffff;
                } else {
                    uVar1 = 0;
                }
                uVar6 = 0;
                do {
                    if ((*(uint *)(puVar2 + 4) >> ((uVar6 & 0x3f) << 2) & 0xf) == uVar1) {
                        int k60 = 0x400;
                        *puVar2 = *puVar2 | k60;
                    }
                    uVar6 = uVar6 + 1;
                } while ((int)uVar6 < 6);
                continue;
            case 0x12:
                uVar4 = *puVar2 | 0x800;
                break;
            case 0xc:
            case 0xe:
            case 0x10:
                uVar4 = *puVar2 | 0x8000;
                break;
            case 0x13:
            case 0x14:
            case 0x15:
                uVar4 = *puVar2 | 0x1000;
                break;
            case 0x16:
            case 0x17:
            case 0x18:
                uVar4 = *puVar2 | 0x2000;
                break;
            case 0x19:
            case 0x1a:
            case 0x1b:
                *puVar2 = *puVar2 | 0x4000;
                continue;
            default:
                continue;
            }
            *puVar2 = uVar4;
        }
    }
}
}
using ::u_004BC490::sub_main_004BC490;

namespace u_003802EC {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_003802EC(u8 *param_1)
{
  int iVar1;
  uint iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  f32 vs0 = 0.0f;
  f32 vs1 = 0.0f;
  f32 vs2 = 1.0f;
  f32 vs3 = 0.0f;
  f32 vs4 = 0.0f;
  *(f32 *)(param_1 + 0x28) = vs0;
  *(f32 *)(param_1 + 0x2c) = vs1;
  *(f32 *)(param_1 + 0x30) = vs2;
  *(f32 *)(param_1 + 0x34) = vs3;
  *(f32 *)(param_1 + 0x38) = vs4;
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      iVar2 = iVar2 + -1;
        *(undefined2 *)(*(int *)(param_1 + 8) + iVar3 * 2) = 0xffff;
      iVar3 = iVar3 + 1;
    } while (iVar2 != 0);
  }
  return;
}
}
using ::u_003802EC::sub_main_003802EC;

static inline s32 Part_sub_00380134(Unk_sub_00380134 *self, Unk_sub_00380134_Arg *arg, Unk_sub_00380134_Data *data, u32 result) {
    Unk_ResModelTables *model = self->m_10->m_28;
    switch (self->m_14) {
    case 1:
        {
            if (self->m_10->vf22() > 0) {
                result = sub_main_0031DC54(&self->m_8, arg->m_c, model);
            }
        }
        break;
    case 2:
        {
            result = sub_main_0031DB3C(&self->m_8, data, model);
        }
        break;
    case 3:
        {
            result = sub_main_0031DD6C(&self->m_8, data, model);
        }
        break;
    }
    u16 r = result;
    self->m_1c = arg;
    {
        f32 *g_28 = &self->m_28;
        (*g_28) = 0.0f;
        self->m_2c = 0.0f;
        self->m_30 = 1.0f;
        self->m_34 = 0.0f;
        self->m_38 = arg->m_c->m_8;
        if (self->m_14 == 2) {
            sub_main_004BC490(self->m_1c->m_c, &self->m_10->m_30, &self->m_8);
        }
        if (r != 0x8000) {
            return r == 0x4000 ? 4 : 0;
        }
        sub_main_003802EC(self);
        return 5;
    }
}
extern "C" s32 sub_00380134(Unk_sub_00380134 *self, Unk_sub_00380134_Arg *arg) {
    if (arg == 0) {
        sub_main_003802EC(self);
        return 0;
    }
    Unk_sub_00380134_Data *data = arg->m_c;
    u32 kind = 0;
    switch (data->m_5) {
    case 0:
        kind = 1;
        break;
    case 1:
        kind = 2;
        break;
    case 2:
        kind = 3;
        break;
    case 3:
        kind = 4;
        break;
    case 4:
        kind = 5;
        break;
    case 5:
        kind = 6;
        break;
    }
    if (self->m_14 != kind) {
        sub_main_003802EC(self);
        return 2;
    }
    if (data->m_10 > self->m_18) {
        sub_main_003802EC(self);
        return 3;
    }
    u32 result = 0x8000;
    return Part_sub_00380134(self, arg, data, result);
}

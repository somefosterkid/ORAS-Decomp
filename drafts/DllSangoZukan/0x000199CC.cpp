//! DllSangoZukan:0x000199CC sub_DllSangoZukan_000199CC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030EB8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_000002E0(...);
extern "C" int sub_DllSangoZukan_00000318(...);
extern "C" int sub_DllSangoZukan_00000320(...);
extern "C" int sub_DllSangoZukan_00000330(...);
static __forceinline bool Op1(const uint &a, const uint &b) { return a == b; }
extern "C" void sub_DllSangoZukan_000199CC(Unk_DllSangoZukan_vtable_00030EB8 *param_1, uint param_2) {
    u8 k0 = 1;
    u8 uVar1;
    int iVar2;
    uVar1 = (uint)param_1->m_67;
    u8 uVar1_s = uVar1;
    {
        s32 rhs = (*(&param_1->m_68));
        if ((uVar1 == rhs) && (uVar1_s != param_2)) {
            if (uVar1_s == 2) {
                sub_DllSangoZukan_00000318(*(undefined4 *)(((u8 *)param_1) + 0x34),k0);
                sub_DllSangoZukan_00000320(*(undefined4 *)(((u8 *)param_1) + 0x34),k0, k0);
                sub_DllSangoZukan_00000330(*(undefined4 *)(((u8 *)param_1) + 0x34),k0, k0);
            }
            u8 k0_in = k0;
            if (Op1(param_2, 0)) {
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x29);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x53);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x2a);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x82);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x8c);
                {
                    byte *at_4 = (byte *)(iVar2 + 0xb7);
                    *at_4 = *(byte *)(iVar2 + 0xb7) & 0xfe;
                }
                param_1->m_68 = 0;
                param_1->m_67 = 0;
                return;
            }
            if (param_2 == 1) {
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x29);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x53);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x2a);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x82);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x8c);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                param_1->m_68 = k0_in;
                param_1->m_67 = k0_in;
                return;
            }
            if (param_2 == 2) {
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x29);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x53);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x2a);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x82);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x8c);
                {
                    byte *at_14 = (byte *)(iVar2 + 0xb7);
                    *at_14 = *(byte *)(iVar2 + 0xb7) & 0xfe;
                }
                param_1->m_68 = 2;
                param_1->m_67 = 2;
                return;
            }
            if (param_2 == 3) {
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x29);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x53);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x2a);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x82);
                *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
                iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x8c);
                {
                    byte *at_19 = (byte *)(iVar2 + 0xb7);
                    *at_19 = *(byte *)(iVar2 + 0xb7) & 0xfe;
                }
                param_1->m_68 = 3;
                param_1->m_67 = 3;
                return;
            }
            iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x29);
            *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
            iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x53);
            *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
            iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x2a);
            *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
            iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x82);
            *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe;
            iVar2 = sub_DllSangoZukan_000002E0(*(undefined4 *)(((u8 *)param_1) + 0x34),0x8c);
            *(byte *)(iVar2 + 0xb7) = *(byte *)(iVar2 + 0xb7) & 0xfe | 1;
            (*(char *)&param_1->m_68) = param_2;
            (*(char *)&param_1->m_67) = param_2;
        }
        return;
    }
}

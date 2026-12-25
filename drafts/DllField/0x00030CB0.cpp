//@flags: fpreg
//! DllField:0x00030CB0 sub_DllField_00030CB0
#include "types.h"
#include "DllField/Unk_DllField_this_00030A54.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000328(...);
extern "C" int sub_DllField_00000550(...);
extern "C" int sub_DllField_00000568(...);
extern "C" int sub_DllField_00000E68(...);
extern "C" int sub_DllField_00001568(...);
extern "C" int sub_DllField_000019E8(...);
extern "C" int sub_DllField_00001C18(...);
extern "C" int sub_DllField_00001C20(...);
extern "C" int sub_DllField_00001C28(...);
extern "C" void sub_DllField_00030AA4(...);
extern "C" void sub_DllField_00088138(...);

// stack records of case 2 (0x28 bytes: out-record of sub_00001C18; 0x10 bytes: argument of sub_00001C20)
// (these belong in a shared DllField header)
struct Unk_DllField_V3 {
    f32 x, y, z;
};

struct Unk_DllField_Rec28 {
    u8 b0;
    Unk_DllField_V3 v4;
    Unk_DllField_V3 v10;
    f32 f1c;
    u32 f20;
    u8 f24;
    u8 f25;
};

struct Unk_DllField_Rec10 {
    u16 a;
    u16 b;
    u8 c;
    f32 f;
    u8 e;
};

static __forceinline void Piece1(int iVar2, Unk_DllField_Rec28 *twinVec) { sub_DllField_00001C18(iVar2, &twinVec[1]); }
extern "C" undefined4 sub_DllField_00030CB0(Unk_DllField_this_00030A54 *param_1)
{
    Unk_DllField_this_00030A54 *param_1_c2 = param_1;
    Unk_DllField_this_00030A54 *param_1_c = param_1_c2;
    int iVar2;
    Unk_DllField_this_00030A54 * param_1_l = param_1_c;
    switch (param_1_l->m_18) {
    case 0:
        sub_DllField_00088138(param_1_l->m_1C,0,1);
        param_1_l->m_18 = param_1_l->m_18 + 1;
        break;
    case 1:
        if (*(char *)((int)param_1_l->m_1C + 0x24) != '\0') {
            break;
        }
        u32 uVar1 = 2;
        param_1_l->m_18 = uVar1;
        break;
    case 2:
        {
            Unk_DllField_Rec28 twinVec[2];
            Unk_DllField_Rec10 opt;
            sub_DllField_00030AA4(param_1_l);
            uVar1 = param_1_l->m_20;
            twinVec[1].f24 = 0;
            iVar2 = uVar1 + 0x1a4;
            int iVar2_in_2 = iVar2;
            twinVec[1].f25 = 0;
            Piece1(iVar2_in_2, twinVec);
            twinVec[0].b0 = twinVec[1].b0;
            twinVec[0].v4 = twinVec[1].v4;
            twinVec[0].v10 = twinVec[1].v10;
            twinVec[0].f20 = twinVec[1].f20;
            twinVec[0].f24 = twinVec[1].f24;
            twinVec[0].f25 = twinVec[1].f25;
            twinVec[0].f1c = 25.0f;
            opt.a = 0;
            {
                int iVar2_in = iVar2_in_2;
                opt.b = 0x1e;
                opt.c = 1;
                opt.e = 0;
                opt.f = 0.0f;
                sub_DllField_00000E68(iVar2_in, &twinVec[1], 0x26);
                sub_DllField_00000E68(iVar2_in + 0x28, &twinVec[0], 0x26);
                sub_DllField_00001C20(iVar2_in, &opt);
            }
            sub_DllField_00000328(0xa00a2,0,0xffffffff, 0);
            param_1_l->m_18 = param_1_l->m_18 + 1;
        }
        break;
    case 3:
        {
            void *pObj = param_1_l->m_1C;
            u32 uObj = param_1_l->m_20;
            iVar2 = uObj + 0x1a4;
            if (sub_DllField_000019E8(*(undefined4 *)((int)pObj + 0xc)) == 0 || sub_DllField_00001C28(iVar2) == 0) {
                return 0;
            }
            sub_DllField_00000568(0,0,0x1e,1);
            uVar1 = param_1_l->m_18 + 1;
        }
        param_1_l->m_18 = uVar1;
        break;
    case 4:
        iVar2 = param_1_l->m_20 + 0x1a4;
        if (sub_DllField_00000550() != 0) {
            sub_DllField_00000328(0xa001d,0,0xffffffff, 0);
            sub_DllField_00001568(iVar2,0);
            param_1_l->m_18 = param_1_l->m_18 + 1;
        }
    case 5:
        return 1;
    }
    return 0;
}

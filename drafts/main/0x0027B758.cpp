//@flags: fpreg
//! 0x0027B758 sub_main_0027B758
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_NexReply.h"
#include "main/Unk_0027B758.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170E9C(...);
extern u32 * data_00240BEC;
extern undefined4 data_00240BF0;
extern int data_00240BF4;
extern int data_0027B854;
extern undefined4 data_0027B858;
extern undefined4 data_0027B860;
extern undefined4 data_0027B864;
extern "C" int sub_main_00133948(void *a0, s32 a1);
extern "C" Unk_ReplyEntry *sub_main_00171FCC(Unk_ReplyTable *t, int id);
extern "C" void sub_main_00178848(Unk_Tick_00178848 *out);
extern "C" u8 *sub_main_0017F058(void);
extern "C" void *sub_main_00184910(u32 size);
extern "C" void sub_main_0027B69C(Unk_main_vtable_005D66D0 *self, void *param);
extern "C" void sub_main_00240B78(Unk_main_vtable_005D66D0 *self, Unk_main_vtable_005D66D0_Poly *poly, void *alloc);
extern u32 data_0059CFB8;
extern u32 data_005D66D0;
extern u32 data_0027B85C;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern Unk_Global_0059B290 data_0059B290;
extern "C" void sub_main_0027B758(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4) {
    Unk_main_vtable_005D66D0 *param_1_t = (Unk_main_vtable_005D66D0 *)param_1;
    Unk_ReplyMgr *iVar4;
    u32 *puVar5;
    undefined4 uStack_28;
    undefined4 uStack_24;
    iVar4 = reinterpret_cast<Unk_ReplyMgr *>(sub_main_0017F058());
    if (sub_main_00171FCC(iVar4->m_table, static_cast<int>(reinterpret_cast<u32>(param_1_t->m_68))) == 0) {
        u32 uStack_28[3];
        uStack_28[0] = 0x80010004u;
        uStack_28[1] = reinterpret_cast<u32>(&data_0059CFB8);
        uStack_28[2] = 0x6f;
        sub_main_0027B69C(param_1_t, uStack_28);
        return;
    }
    if (M2C_FIELD(param_1_t->m_70, u8 *, 0x10) == 1) {
        sub_main_00133948(param_1_t, 2);
        puVar5 = static_cast<u32 *>(sub_main_00184910(0x10));
        if (puVar5 != 0) {
            puVar5[0] = reinterpret_cast<u32>(&data_005D66D0);
            puVar5[1] = reinterpret_cast<u32 &>(data_0059B290.m_50.x);
            puVar5[2] = reinterpret_cast<u32 &>(data_0059B290.m_50.y);
            puVar5[3] = reinterpret_cast<u32>(&data_0027B85C);
        }
        sub_main_00240B78(param_1_t, param_1_t->m_70, puVar5);
        return;
    }
    {
        Unk_Tick_00178848 tick;
        Vec2f uStack_24 = data_0059B290.m_50;
        sub_main_00178848(&tick);
        param_1_t->m_40 = tick;
        param_1_t->m_50 = uStack_24;
        param_1_t->m_58 = reinterpret_cast<u32>(&data_0027B85C);
    }
}


//@flags: fpreg
//! 0x00492B14 sub_main_00492B14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00492C48[];
#include "RemovedCall.h"
#include "main/Unk_main_00492B14.h"
extern "C" Unk_main_00492B14_Manager* data_0062F818;
static __forceinline Unk_main_00492B14_Device* GetDevice(Unk_main_00492B14_Obj* self) {
    Unk_main_00492B14_Device* device = 0;
    u32 index = self->m_index20;
    Unk_main_00492B14_Table* table = data_0062F818->m_table3C;
    if (index < 0x14) {
        Unk_main_00492B14_Entry* entry = table->m_entries4[index];
        if (entry) {
            device = entry->m_device20;
        }
    } else {
        sub_removed(0, 0, 0);
    }
    return device;
}
static __forceinline Unk_main_00492B14_Info* GetInfo(Unk_main_00492B14_Obj* self) {
    if (self->m_valid1C) {
        return GetDevice(self)->vf7();
    }
    return self->m_info8;
}
static __forceinline const u8* GetLastBlock(const s16* table) {
    const u8* base = reinterpret_cast<const u8*>(table);
    u32 count = static_cast<u32>((base + table[0]) - base) / sizeof(s16);
    if (count != 0) {
        u32 offset = count * sizeof(s16) - sizeof(s16);
        const u8* block = base + *reinterpret_cast<const s16*>(base + offset);
        if ((block - base) & 3) {
            block += 2;
        }
        return block;
    }
    sub_removed(0, 0, 0);
    return 0;
}
extern "C" undefined4 sub_main_00492B14(u8 *param_1,int param_2,uint param_3) {
    Unk_main_00492B14_Obj*param_1_t = (Unk_main_00492B14_Obj*)param_1;
    s32 param_2_t = (s32)param_2;
    s32 param_3_t = (s32)param_3;
    s32 uVar3;
    s16 uVar4;
    const s8*bVar6;
    s32 i;
    bVar6 = reinterpret_cast<const s8*>(GetLastBlock(GetInfo(param_1_t)->m_table2C) + 4);
    uVar3 = -1;
    uVar4 = 0;
    for (i = 0; i < 4; i++) {
        if (bVar6[i] == param_2_t) {
            if (uVar4 == param_3_t) {
                uVar3 = i;
                break;
            }
            uVar4++;
        }
    }
    return uVar3;
}


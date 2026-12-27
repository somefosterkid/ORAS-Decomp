//@flags: fpreg
//! 0x0045C6C0 sub_main_0045C6C0
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005D66D0.h"
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "main/Unk_MoveModelSave.h"
#include "main/Unk_main_MoveModel_0045C6C0.h"
#include "main/sub_main_0014EA9C.h"
extern "C" void *sub_00145334(void *dst, const void *src, u32 size);
extern "C" void sub_0014EA9C(int, int, int);
extern "C" void sub_main_003016E0(void *dst, u32 size);
void sub_removed(int, int, int);

static inline void Part_sub_main_0045C6C0(Unk_MoveModelSave *self, u32 index, const Unk_main_MoveModel_0045C6C0 *model, Unk_MoveModelSaveEntry *entry) {
    if (entry->m_0 & 1) {
        sub_removed(0, 0, 0);
        Unk_MoveModelSaveEntry *arg1_0 = entry;
        sub_main_003016E0(&self->entries[index], sizeof(Unk_MoveModelSaveEntry));
    }
    entry->m_0 = model->m_4;
}
extern "C" void sub_main_0045C6C0(Unk_MoveModelSave *self, u32 index, const Unk_main_MoveModel_0045C6C0 *model) {
    if (index >= 0x20) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    Unk_MoveModelSaveEntry *entry = &self->entries[index];
    Part_sub_main_0045C6C0(self, index, model, entry);
    entry->m_4 = model->m_c;
    entry->m_6 = model->m_e;
    entry->m_8 = model->m_10;
    entry->m_a = model->m_12;
    entry->m_c = model->m_14;
    entry->m_e = model->m_16;
    entry->m_10 = model->m_18;
    entry->m_12 = model->m_1a;
    entry->m_14 = model->m_1c;
    entry->m_20 = model->m_28;
    entry->m_2c = model->m_4c;
    entry->m_2e = model->m_4e;
    entry->m_30 = model->m_50;
    entry->m_32 = model->m_58;
    entry->m_33 = model->m_59;
    entry->m_34 = model->m_5a;
    entry->m_36 = model->m_5c;
    entry->m_38 = model->m_5e;
    entry->m_3a = model->m_60;
    entry->m_3c.Assign(model->m_64);
    entry->m_68.Assign(model->m_bc);
    entry->m_94 = model->m_148;
    entry->m_98 = 0;
    entry->m_99 = model->m_150;
    entry->m_9a = model->m_151;
    entry->m_9b = model->m_152;
    sub_00145334(entry->m_9c, model->m_9a0, sizeof(entry->m_9c));
    entry->m_e8 = model->m_8cc;
    entry->m_f8 = model->m_8ec;
}

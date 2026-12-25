//! 0x004608E8 sub_main_004608E8
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "RemovedCall.h"
#include "main/Unk_main_EntryTable_004608E8.h"
extern "C" void sub_0014EA9C(int, int, int);
static inline void GetEntry(const Unk_main_EntryTable_004608E8 *self, const u8 &index, Unk_main_Entry_004608E8 *out)
{
    if (index >= 100) {
        sub_removed(0, 0, 0);
        return;
    }
    out->m_id = self->m_4[index].m_id;
    out->m_8 = self->m_4[index].m_8;
    out->m_10 = self->m_4[index].m_10;
    out->m_14 = self->m_4[index].m_14;
}
static inline void SetEntry(Unk_main_EntryTable_004608E8 *const &self, const u8 &index, const Unk_main_Entry_004608E8 &in)
{
    if (index >= 100) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    self->m_4[index].m_id = in.m_id;
    self->m_4[index].m_8 = in.m_8;
    self->m_4[index].m_10 = in.m_10;
    self->m_4[index].m_14 = in.m_14;
}
//! 0x004608E8 sub_main_004608E8
extern "C" void sub_main_004608E8(Unk_main_EntryTable_004608E8 *self, u64 id, u32 a10, u64 a8)
{
    Unk_main_EntryTable_004608E8 *self_c3 = self;
    Unk_main_EntryTable_004608E8 *self_c2 = self_c3;
    Unk_main_EntryTable_004608E8 *self_c = self_c2;
    Unk_main_Entry_004608E8 entry;
        bool changed;
  Unk_main_EntryTable_004608E8 * self_l = self_c;
  u64 id_l = id;
    for (int i = 0; i < 100; i++) {
        GetEntry(self_l, i, &entry);
        changed = false;
        if (id_l == entry.m_id && entry.m_id != 0) {
            if (entry.m_10 == 0 && a10 != 0) {
                u32 a10_t74 = a10;
                entry.m_10 = a10_t74;
                changed = true;
            }
            if (entry.m_8 == 0 && a8 != 0) {
                entry.m_8 = a8;
                changed = true;
            }
            if (changed) {
                SetEntry(self_l, i, entry);
                return;
            }
        }
    }
}

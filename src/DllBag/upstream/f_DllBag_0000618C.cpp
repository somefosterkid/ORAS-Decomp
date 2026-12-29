// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_0000618C.cpp
#include "Vec3.h"
#include "DllBag/upstream/f_DllBag_0000618C.h"

extern "C" {
void f_DllBag_00000430(Unk_DllBag_ItemEntry*, u32);
void f_DllBag_00000468(Unk_DllBag_ItemEntry*);
void f_DllBag_00000438(void* items, u32 item, Unk_DllBag_ItemEntry* out);
u32 f_DllBag_00000440(Unk_DllBag_ItemEntry*);
u32 f_DllBag_00000470(void* member);
u32 f_DllBag_000005B8(void* member);
bool f_DllBag_00011AD8(Unk_DllBag_BagStep*, void*, u32, u32, s32);
void f_DllBag_00009628(Unk_DllBag_BagLayoutOwner*, u32, void*, u32*);
bool f_DllBag_000029B4(Unk_DllBag_BagStep*, u32 item);
}

inline Unk_DllBag_ItemEntry::Unk_DllBag_ItemEntry() {}
inline Unk_DllBag_ItemEntry::~Unk_DllBag_ItemEntry() { f_DllBag_00000468(this); }
//! DllBag:0x0000618C f_DllBag_0000618C
static inline u32 End(Unk_DllBag_BagStep* step, u32 next, bool on) {
    step->m_part.m_next = next;
    step->m_work->unk_2C = on;
    return 4;
}

extern "C" u32 f_DllBag_0000618C(Unk_DllBag_BagStep* step) {
    Unk_DllBag_BagWork_f_DllBag_0000618C* work = step->m_work;
    u32 value = f_DllBag_00000470(work->m_member);
    if (f_DllBag_00011AD8(step, work->unk_C0, value, f_DllBag_000005B8(work->m_member), work->m_change)) {
        Unk_DllBag_ItemEntry entry;
        f_DllBag_00000430(&entry, 0);
        f_DllBag_00000438(work->m_items, work->m_item, &entry);
        value -= work->m_before;
        f_DllBag_00009628(work->m_owner, f_DllBag_00000440(&entry), work->m_member, &value);
        if (f_DllBag_000029B4(step, work->m_item)) {
            return End(step, 0xF, false);
        }
        return End(step, 0x10, true);
    }
    return 0x1D;
}

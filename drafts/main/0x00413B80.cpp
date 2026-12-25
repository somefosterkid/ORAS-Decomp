//@flags: fpreg
//! 0x00413B80 sub_main_00413B80
#include <string.h>
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "Unk_FileFinder_00417354.h"
#include "Unk_Rec228_0015EBE0.h"
#include "main/Unk_main_struct_0040EA3C_A2.h"

extern "C" u32 *sub_main_0015EBE0(void *a0, u32 a1);
extern "C" s32 sub_main_00411E1C(s32 a0, const u16 *path);
extern "C" void sub_main_00414050(u16 *path, s32 a1, s32 a2, const Unk_main_struct_0040EA3C_A2 *id, s32 slot);
extern "C" s32 sub_main_00414F90(u16 *path, s32 a1, s32 a2, s32 a3);
extern "C" void sub_main_0041563C(Unk_Rec228_0015EBE0 *bits, s32 a1, s32 slot);
extern "C" bool sub_main_00415894(const u16 *name, s32 *out);
extern "C" void sub_main_0041797C(Unk_main_struct_0040EA3C_A2 *id);
extern "C" s32 sub_main_00417988(Unk_main_struct_0040EA3C_A2 *arg0, s32 arg1);
extern "C" s32 sub_main_004179BC(void *a0, s32 a1);
extern "C" void sub_main_00417A1C(Unk_main_struct_0040EA3C_A2 *cur);
extern "C" Unk_PoolAlloc **sub_main_0040B000(void);
// takes the finder: the caller passes &finder
extern "C" u32 sub_main_004E689C(Unk_FileFinder_00417354 *finder);

static __forceinline s32 Exists(const s32 &kind, u8 archive, s32 slot)
{
    u16 path[32];
    sub_main_00414F90(path, kind, archive, slot);
    return sub_main_00411E1C(archive, path);
}

static __forceinline bool IsBitSet(const u8 *bits, s32 i)
{
    return (bits[i / 8] & (1 << (i % 8))) != 0;
}

static __forceinline void SetBit(u8 *bits, s32 i)
{
    bits[i / 8] |= 1 << (i % 8);
}

static __forceinline void CollectUsed(u8 *used, const Unk_main_struct_0040EA3C_A2 *id, u8 archive, s32 slot)
{
    u16 path[30];
    u8 * used_in = used;
    sub_main_00414050(path, 0x1e, archive, id, slot);
    Unk_FileFinder_00417354 finder;
    sub_main_00417354(&finder, sub_main_0040B000(), archive, path, 0x1770);
    if (finder.m_4) {
        while (sub_main_004172A0(&finder)) {
            if (sub_main_004E689C(&finder)) {
                s32 n;
                if (sub_main_00415894(sub_main_004E68F4(&finder), &n)) {
                    s32 bit = n - 1;
                    if ((u32)bit <= 99) {
                        SetBit(used_in, bit);
                    }
                }
            }
        }
    }
    sub_main_00417424(&finder);
}

static __forceinline void Call1(void * const &a0, const s32 &a1) { sub_main_0015EBE0(a0, a1); }
extern "C" s32 sub_main_00413B80(Unk_main_struct_0040EA3C_A2 *out, u8 archive, s32 slot, const Unk_main_struct_0040EA3C_A2 *in)
{
    s32 index;
    if (!Exists(0x15, archive, slot)) {
        *out = *in;
        return 1;
    }
    Unk_Rec228_0015EBE0 bits;
    s32 slot_in = slot;
    Call1(&bits, 0xe2);
    sub_main_0041563C(&bits, archive, slot_in);
    Unk_main_struct_0040EA3C_A2 cur = *in;
    bool first = true;
    for (;;) {
        index = cur.m_0;
        u8 used[13];
        u8 archive_in = archive;
        if (!IsBitSet(bits.m_0, index) || IsBitSet(bits.m_71, index)) {
            Unk_main_struct_0040EA3C_A2 id;
            sub_main_0041797C(&id);
            sub_main_004179BC(&id, cur.m_0);
            u8 *used_at = used;
            memset(used_at, 0, sizeof(used_at));
            used[12] = 0;
            CollectUsed(used_at, &id, archive_in, slot_in);
            u8 *used_base = used;
            for (s32 i = (u16)cur.m_2; i <= 99; i++) {
                if (!IsBitSet(used_base, i)) {
                    sub_main_004179BC(out, cur.m_0);
                    sub_main_00417988(out, i);
                    return 1;
                }
            }
        }
        if (!first) {
            if (in->m_0 == cur.m_0) {
                return 0;
            }
        } else {
            first = false;
        }
        sub_main_00417A1C(&cur);
    }
}

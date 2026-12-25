//@flags: fpreg
//! 0x0041511C sub_main_0041511C
#include <string.h>
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "Unk_FileFinder_00417354.h"
#include "Unk_Rec228_0015EBE0.h"
#include "main/Unk_main_struct_0040EA3C_A2.h"
#include "main/Unk_Obj_0062F864.h"
#include "main/Unk_BitArray_0041511C.h"
extern "C" Unk_PoolAlloc **sub_main_0040B000(void);

extern "C" u32 *sub_main_0015EBE0(void *a0, u32 a1);
extern "C" s32 sub_main_00411E1C(s32 a0, const u16 *path);
extern "C" void sub_main_00414050(u16 *path, s32 a1, s32 a2, const Unk_main_struct_0040EA3C_A2 *id, s32 slot);
extern "C" void sub_main_00414F90(u16 *path, s32 a1, s32 a2, s32 slot);
extern "C" void sub_main_0041563C(Unk_Rec228_0015EBE0 *bits, s32 a1, s32 slot);
extern "C" bool sub_main_00415894(const u16 *name, s32 *out);
extern "C" void sub_main_00417424(Unk_FileFinder_00417354 *finder);
extern "C" void sub_main_0041797C(Unk_main_struct_0040EA3C_A2 *id);
extern "C" s32 sub_main_00417988(Unk_main_struct_0040EA3C_A2 *arg0, s32 arg1);
extern "C" s32 sub_main_004179BC(void *a0, s32 a1);
extern "C" void sub_main_00417A1C(Unk_main_struct_0040EA3C_A2 *id);
extern "C" u32 sub_main_004E689C(Unk_FileFinder_00417354 *finder);
extern "C" const u16 *sub_main_004E68F4(Unk_FileFinder_00417354 *finder);

static __forceinline bool Low(const Unk_Rec228_0015EBE0 &rec, s32 byte, s32 i)
{
    return (rec.m_0[byte] & (1 << (i % 8))) != 0;
}
static __forceinline bool TestVal(u8 value, s32 i)
{
    return (value & (1 << (i % 8))) != 0;
}

static void SetBit(u8 *bits, s32 i)
{
    bits[i / 8] |= 1 << (i % 8);
}

static void CollectUsed(Unk_BitArray_0041511C<100> *used, s32 kind, u8 archive, const Unk_main_struct_0040EA3C_A2 *id, const s32 &slot)
{
    u16 path[32];
    sub_main_00414050(path, kind, archive, id, slot);
    Unk_FileFinder_00417354_Object finder(sub_main_0040B000(), archive, path, 0x1770);
    if (finder.m_4 != 0) {
        while (sub_main_004172A0(&finder)) {
            if (sub_main_004E689C(&finder)) {
                s32 n;
                if (sub_main_00415894(sub_main_004E68F4(&finder), &n)) {
                    s32 bit = n - 1;
                    if ((u32)bit <= 99) {
                        SetBit(used->m_0, bit);
                    }
                }
            }
        }
    }
}

extern "C" s32 sub_main_0041511C(Unk_main_struct_0040EA3C_A2 *out, const Unk_main_struct_0040EA3C_A2 *in)
{
    bool free2;
    bool free1;
    Unk_Rec228_0015EBE0 bits1;
    Unk_Rec228_0015EBE0 bits2;
    s32 found2 = 0;
    s32 found1;
    {
        s32 kind = 0x15;
        u16 path[32];
        sub_main_00414F90(path, kind, 0, 0);
        found1 = sub_main_00411E1C(0, path);
        if (data_0062F864->Unk_v10()) {
            s32 arg4_1 = kind;
            s32 arg5_3 = 1;
            sub_main_00414F90(path, arg4_1, 0, arg5_3);
            found2 = sub_main_00411E1C(0, path);
        }
    }
    if (!found1 && !found2) {
        *out = *in;
        return 1;
    }
    void * arg2_0 = &bits1;
    sub_main_0015EBE0(arg2_0, 0xe2);
    void * arg3_0 = &bits2;
    sub_main_0015EBE0(arg3_0, 0xe2);
    sub_main_0041563C(&bits1, 0, 0);
    if (data_0062F864->Unk_v10()) {
        sub_main_0041563C(&bits2, 0, 1);
    }
    bool first = true;
    Unk_main_struct_0040EA3C_A2 cur = *in;
    for (;;) {
        s32 index = cur.m_0;
        {
            s32 byte = index / 8;
            free1 = !Low(bits1, byte, index);
            free2 = !Low(bits2, byte, index);
            if (!free1 && TestVal(bits1.m_71[byte], index)) {
                free1 = true;
            }
            if (!free2 && TestVal(bits2.m_71[byte], index)) {
                free2 = true;
            }
            if (free2 & free1) {
                s32 kind = 0x1e;
                Unk_main_struct_0040EA3C_A2 id;
                sub_main_0041797C(&id);
                sub_main_004179BC(&id, cur.m_0);
                Unk_BitArray_0041511C<100> used1;
                Unk_BitArray_0041511C<100> used2;
                CollectUsed(&used1, kind, 0, &id, 0);
                if (data_0062F864->Unk_v10()) {
                    CollectUsed(&used2, kind, 0, &id, 1);
                }
                for (s32 i = (u16)cur.m_2; i <= 99; i++) {
                    s32 byte = i / 8;
                    if (!TestVal(used1.m_0[byte], i) && !TestVal(used2.m_0[byte], i)) {
                        sub_main_004179BC(out, cur.m_0);
                        sub_main_00417988(out, i);
                        return 1;
                    }
                }
            }
        }
        if (!(first)) {
            if (in->m_0 == cur.m_0) {
                return 0;
            }
        } else {
            first = false;
        }
        sub_main_00417A1C(&cur);
    }
}

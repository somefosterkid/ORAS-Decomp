//@flags: fpreg
//! DllPuzzle:0x000039A0 sub_DllPuzzle_000039A0
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_000039A0_Work.h"

extern "C" void sub_DllPuzzle_000002D8(s32 a, s32 b, s32 c);
extern "C" int sub_DllPuzzle_00000380(void *a0, u32 a1, s32 a2);
extern "C" s32 sub_DllPuzzle_000003E0(s32 a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllPuzzle_000004B8(void *a0, u32 a1, s32 a2);
extern "C" void sub_DllPuzzle_000004C0(Unk_DllPuzzle_000039A0_Listener *a, s32 b, s32 c, s32 d, s32 e);
extern "C" void sub_DllPuzzle_00003590(Unk_DllPuzzle_000039A0_Work *work);
extern "C" void sub_DllPuzzle_00006728(Unk_DllPuzzle_000039A0_Work *work, u8 piece);
extern "C" void sub_DllPuzzle_00006884(Unk_DllPuzzle_000039A0_Work *work, u8 slot, u8 piece);
extern "C" void sub_DllPuzzle_00006B90(Unk_DllPuzzle_000039A0_Work *work, u8 slot);

extern "C" const u8 data_DllPuzzle_0000D000[];

static __forceinline u8 GetPieceNum(const Unk_DllPuzzle_000039A0_Info *info)
{
    u8 level = info->m_0;
    if (level == 3) {
        level = info->m_1;
    }
    if (level >= 3) {
        sub_DllPuzzle_000002D8(0, 0, 0);
    }
    return data_DllPuzzle_0000D000[level];
}

static __forceinline bool IsIdle(const Unk_DllPuzzle_000039A0_Work *work)
{
    for (u8 i = 0; i < 3; i++) {
        if (!(work->m_1644[i].m_0 == -1 && work->m_1644[i].m_1 == -1)) {
            return false;
        }
    }
    return true;
}

static __forceinline bool IsCleared(const Unk_DllPuzzle_000039A0_Work *work, u8 num)
{
    for (u8 i = 0; i < num; i++) {
        if (work->m_84[i].m_8.m_4 != work->m_84[i].m_8.m_0) {
            return false;
        }
    }
    return true;
}

static __forceinline void Part1(Unk_DllPuzzle_000039A0_Work *obj1) { if ( obj1 -> m_38 != 2 ) { obj1 -> m_166c ++ ; } }
extern "C" void sub_DllPuzzle_000039A0(Unk_DllPuzzle_000039A0_Work *work)
{
    
    Unk_DllPuzzle_000039A0_Info *info = work->m_34->m_2c;
    u8 type = info->m_0;
    s8 h1 = work->m_166a;
    const int kHeld6000C = 0x6000C;
    if (h1 == 1) {
        
        u8 num = GetPieceNum(info);
        for (u8 i = 0; i < num; i++) {
            sub_DllPuzzle_00000380(&work->m_4, work->m_1638, work->m_84[i].m_58);
        }
        Unk_DllPuzzle_000039A0_Info *now = work->m_34->m_2c;
        u8 h2 = now->m_0;
        if (!(h2 == 3 && now->m_64 == 1)) {
            work->m_39 = 4;
        }
    } else if (!(type == 3 && info->m_64 == 1) && info->m_62 != 0) {
        if (type == 3) {
            sub_DllPuzzle_00003590(work);
        }
        work->m_3c->v_10(1);
        u8 num = GetPieceNum(work->m_34->m_2c);
        if (((s32) (work->m_1644[work->m_1668].m_0)) == -1) {
            if (((s32) (work->m_1644[work->m_1668].m_1)) == -1) {
                for (u8 i = 0; i < num; i++) {
                    if (sub_DllPuzzle_000004B8(&work->m_4, work->m_1638, work->m_84[i].m_64) != 0) {
                        if (work->m_84[i].m_0 == 1) {
                            s32 h3 = work->m_1668;
                            work->m_1644[h3].m_0 = i;
                            sub_DllPuzzle_00006728(work, work->m_1644[work->m_1668].m_0);
                        } else if (work->m_84[i].m_0 == 0) {
                            sub_DllPuzzle_000003E0(kHeld6000C, 0, -1, 0);
                        }
                        break;
                    }
                }
            }
        } else if (((s32) (work->m_1644[work->m_1668].m_1)) == -1) {
            for (u8 i = 0; i < num; i++) {
                if (sub_DllPuzzle_000004B8(&work->m_4, work->m_1638, work->m_84[i].m_64) == 0) {
                    continue;
                }
                if (!(work->m_84[i].m_0 == 1 || (work->m_84[i].m_0 == 2 && work->m_1644[work->m_1668].m_0 == i))) {
                    if (work->m_84[i].m_0 == 0) {
                        sub_DllPuzzle_000003E0(kHeld6000C, 0, -1, 0);
                    }
                } else {
                    work->m_1644[work->m_1668].m_1 = i;
                    s8 h0 = work->m_1668;
                    sub_DllPuzzle_00006728(work, work->m_1644[h0].m_1);
                    work->m_1644[work->m_1668].m_8 = (work->m_1644[work->m_1668].m_0 == work->m_1644[work->m_1668].m_1) ? 5 : 10;
                    s32 next = work->m_1668 + 1;
                    work->m_1668 = next % 3;
                }
                break;
            }
        }
        for (u8 i = 0; i < 3; i++) {
            if (work->m_1644[i].m_0 != -1 && work->m_1644[i].m_1 != -1) {
                if (work->m_1644[i].m_4 == 0) {
                    Unk_DllPuzzle_000039A0_Work* a_97 = work;
                    sub_DllPuzzle_00006B90(a_97, i);
                    sub_DllPuzzle_000003E0(0x10003C, 0, -1, 0);
                }
                work->m_1644[i].m_4++;
                sub_DllPuzzle_00006884(work, i, work->m_1644[i].m_0);
                sub_DllPuzzle_00006884(work, i, work->m_1644[i].m_1);
                if (work->m_1644[i].m_4 >= work->m_1644[i].m_8) {
                    work->m_1644[i].m_4 = 0;
                    work->m_1644[i].m_0 = -1;
                    work->m_1644[i].m_1 = -1;
                    Part1(work);
                }
            }
        }
        if (IsIdle(work)) {
            u8 total = GetPieceNum(work->m_34->m_2c);
            work->m_166a = 1;
            if (IsCleared(work, total)) {
                s32 h4 = -1;
                sub_DllPuzzle_000003E0(0x100043, 0, h4, 0);
            } else {
                work->m_166a = 0;
            }
        }
        sub_DllPuzzle_000004C0(work->m_3c, work->m_40, 1, 1, 10);
    }
}

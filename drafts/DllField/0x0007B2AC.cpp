//@flags: fpreg
//! DllField:0x0007B2AC sub_DllField_0007B2AC
#include "types.h"
#include "DllField/FldWork_0007B2AC.h"
#include "DllField/FldSeq_0007B2AC.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000E38(u32 *p, s32, s32);
extern "C" void sub_DllField_00000F68(u32 *p, void *src);
extern "C" u32 sub_DllField_00000F90(u32 *p, int id);
extern "C" const FldSeqEntry_0007B2AC *sub_DllField_00000F80(u32 *p, int id);
extern "C" void sub_DllField_000017D0(u32 *p);
extern "C" FldWork_0007B2AC *sub_DllField_00004230(void *);
extern "C" void sub_DllField_00004238(void *);
extern "C" int sub_DllField_00004240(void *, int);
extern "C" void sub_DllField_00004248(void *, u8, u8, u8, u8);
extern "C" void sub_DllField_00004250(void *);
extern "C" void sub_DllField_00004258(void *, int);
extern "C" bool sub_DllField_0007C578(FldSeq_0007B2AC *);
extern "C" int sub_DllField_0007C22C(FldSeq_0007B2AC *seq, u32 arg, u8 *kind, u8 *count, int *done);
extern "C" void sub_DllField_0007CB64(FldSeq_0007B2AC *seq, u8 next, u32 arg);
extern "C" void sub_DllField_0007CD68(FldSeq_0007B2AC *seq, u32 arg, int flag);
extern "C" void sub_DllField_0007CEA4(FldSeq_0007B2AC *seq, FldWorkPos_0007B2AC *pos);
extern const u8 data_DllField_000F1028[];
extern const u8 data_DllField_000F1032[];

static __forceinline u32 ClampRank(const u32 &rank) {
    return rank < 5 ? rank : 4;
}

static __forceinline const u8 *GetTable(u8 mode) {
    const u8 *table = data_DllField_000F1028;
    if (mode != 1) {
        if (mode == 2) {
            table += 5;
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
    }
    return table;
}

// true when the number of hits reaches the limit of the current work
static __forceinline bool IsFull(FldSeq_0007B2AC *seq, u8 num) {
    FldWork_0007B2AC *work = sub_DllField_00004230(seq->m_0);
    if (work->m_C5 == 2) {
        return false;
    }
    return GetTable(work->m_94)[ClampRank(work->m_A4)] <= num;
}
static __forceinline u32 CheckIndex(const u32 &index, const u32 &num) {
    if (index < num) {
        return index;
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
extern "C" int sub_DllField_0007B2AC(FldSeq_0007B2AC *seq, u32 arg) {
    FldWork_0007B2AC *work = sub_DllField_00004230(seq->m_0);
    u8 limit = data_DllField_000F1032[ClampRank(work->m_A4)];
    u8 id = work->m_2C;
    u8 state = work->m_24;
    const FldSeqEntry_0007B2AC *entry;
    u8 step = work->m_25;
    {
        u8 count = work->m_26;
        u8 num = work->m_27;
        {
            u32 data;
            sub_DllField_00000E38(&data, work->m_2C, work->m_25);
            sub_DllField_00000F68(&data, seq->m_184);
            u32 size = sub_DllField_00000F90(&data, 2);
            const FldSeqEntry_0007B2AC *entries = sub_DllField_00000F80(&data, 2);
            if (id == 0) {
                sub_DllField_00000330(0, 0, 0);
                id = 1;
            }
            u32 index = id - 1;
            index = CheckIndex(index, size / sizeof(FldSeqEntry_0007B2AC));
            entry = &entries[index];
            sub_DllField_000017D0(&data);
        }
        u8 next = state;
        switch (state) {
        case 3:
            if (sub_DllField_0007C578(seq)) {
                next = 4;
                sub_DllField_0007CB64(seq, next, arg);
            }
            break;
        case 4:
            count++;
            if (count > limit) {
                next = 5;
                sub_DllField_0007CB64(seq, next, arg);
            } else if (sub_DllField_0007C578(seq)) {
                sub_DllField_0007CB64(seq, next, arg);
            }
            break;
        case 5:
            if (sub_DllField_0007C578(seq)) {
                next = 6;
                sub_DllField_00004238(seq->m_0);
                sub_DllField_0007CB64(seq, next, arg);
            }
            break;
        case 6:
            count++;
            if (work->m_48 < count) {
                int added = 0;
                int hit = sub_DllField_00004240(seq->m_0, 1);
                sub_DllField_0007CEA4(seq, &work->m_4C[work->m_40]);
                if (hit) {
                    added = 1;
                    num++;
                    if (IsFull(seq, num)) {
                        sub_DllField_00004248(seq->m_0, 7, step, 0, num);
                        sub_DllField_0007C22C(seq, arg, &step, &num, &added);
                        return 1;
                    }
                }
                if (sub_DllField_0007C22C(seq, arg, &step, &num, &added)) {
                    return 1;
                }
                if (added) {
                    sub_DllField_0007CD68(seq, arg, 1);
                }
                if (entry->m_1 && work->m_44 && entry->m_1 <= work->m_44) {
                    next = 7;
                    sub_DllField_0007CB64(seq, next, arg);
                    sub_DllField_00004250(seq->m_0);
                } else {
                    next = 3;
                    sub_DllField_0007CB64(seq, next, arg);
                    if (entry->m_1) {
                        sub_DllField_00004258(seq->m_0, 1);
                    }
                }
            }
            break;
        case 7:
            count++;
            if (count > limit) {
                next = 8;
                sub_DllField_0007CB64(seq, next, arg);
            } else if (sub_DllField_0007C578(seq)) {
                sub_DllField_0007CB64(seq, next, arg);
            }
            break;
        case 8:
            if (sub_DllField_0007C578(seq)) {
                next = 6;
                sub_DllField_00004238(seq->m_0);
                sub_DllField_0007CB64(seq, next, arg);
            }
            break;
        default:
            sub_DllField_00000330(0, 0, 0);
            break;
        }
        if (next != state) {
            count = 0;
        }
        sub_DllField_00004248(seq->m_0, next, step, count, num);
    }
    return 0;
}

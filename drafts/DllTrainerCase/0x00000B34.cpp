//@flags: fpregO2
//! DllTrainerCase:0x00000B34 sub_DllTrainerCase_00000B34
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllTrainerCase_000001D8(u8 *, int, int, int, int);
extern "C" u8 *sub_DllTrainerCase_000001E0(u32 size, void* heap);
extern "C" s32 sub_DllTrainerCase_000001E8(void);
extern "C" s32 sub_DllTrainerCase_00003884(u8 *);

extern s32 data_DllTrainerCase_000046D0;

inline void *operator new(unsigned int, void *p) { return p; }

class TrainerCaseTask {
public:
    TrainerCaseTask(u8 *owner, s32 value)
        : m_vtbl(&data_DllTrainerCase_000046D0), m_owner(owner), m_08(value)
    {
        m_10 = 0;
        m_11 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1C = 0;
        m_0C = sub_DllTrainerCase_000001E8();
    }

    s32 *m_vtbl;
    u8 *m_owner;
    s32 m_08;
    s32 m_0C;
    u8 m_10;
    u8 m_11;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
};

extern "C" s32 sub_DllTrainerCase_00000B34(u8 *arg0) {
    sub_DllTrainerCase_000001D8(arg0 + 0x20, 0x104, 0x300000, 0x105, 0x01000000);
    u8 *mem = sub_DllTrainerCase_000001E0(0x20, M2C_FIELD(arg0, void **, 0x24));
    TrainerCaseTask *task;
    if (mem != 0) {
        task = new (mem) TrainerCaseTask(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x3C));
    } else {
        task = 0;
    }
    M2C_FIELD(arg0, TrainerCaseTask **, 0x38) = task;
    sub_DllTrainerCase_00003884((u8 *)task);
    return 1;
}

#include "Unk_main_vtable_005DAE34.h"
#include "Unk_Result.h"
#include "nn/nex/RecursiveMutex.h"

static inline void Check(s32 r);
static inline void Check2(s32 r);
// 0x002C3B48: 11w, REGS-ONLY r4<->r5 (mutex vs x), unmatched
s32 sub_002C3B48(s32 x) {
    nn::nex::RecursiveMutex* m = &data_0066E880;
    sub_00160294(m);
    s32 r;
    if (data_006172A8.m_1 == 0) {
        r = (s32)0xE0A113F8;
    } else if (x == 1) {
        r = (s32)0xE10113EA;
    } else {
        u32 handle = data_006172A8.m_0c;
        r = sub_002C57A0(&handle, x);
        Check(r);
    }
    m->Unlock();
    return r;
}
static inline void Check(s32 r) { if (r == (s32)0xC920181A) {
            Unk_Result res = { (u32)r };
            Unk_PanicIfFailed(res, UNK_CURRENT_PC());
        } }



// 0x002C4430: 11w, REGS-ONLY r4<->r5, unmatched
s32 sub_002C4430(s32 x) {
    nn::nex::RecursiveMutex* m = &data_0066E880;
    sub_00160294(m);
    s32 r;
    if (data_006172A8.m_1 == 0) {
        r = (s32)0xE0A113F8;
    } else {
        u32 handle = data_006172A8.m_0c;
        r = sub_002C5B58(&handle, x != 0 ? 6 : 2, 1);
        Check2(r);
    }
    m->Unlock();
    return r;
}
static inline void Check2(s32 r) { if (r == (s32)0xC920181A) {
            Unk_Result res = { (u32)r };
            Unk_PanicIfFailed(res, UNK_CURRENT_PC());
        } }

//@flags: fpreg
//! DllField:0x000C35E8 sub_DllField_000C35E8
#include "types.h"
#include "DllField/Unk_000C35E8.h"

extern "C" void sub_DllField_00000520(void *mem, u32 size);
extern "C" u32 sub_DllField_000005C8(u32 handle);
extern "C" int sub_DllField_00000600(s32 a);
extern "C" int sub_DllField_000007E8(void);
extern "C" void sub_DllField_00000810(int a);
extern "C" Unk_000C35E8_Proc *sub_DllField_00003A98(void *heap, Unk_000C35E8_MsgParam *param);
extern "C" Unk_000C35E8_Proc *sub_DllField_00003CC8(void *heap, Unk_000C35E8_ListParam *param);
extern "C" void *sub_DllField_00003D60(void);
extern "C" int sub_DllField_00003D68(void *p);
extern "C" int sub_DllField_00005460(u32 a);
extern "C" s32 sub_DllField_0006F574(Unk_000C35E8_Work *work);
extern "C" u32 sub_DllField_00070880(Unk_000C35E8_Work *work);
extern "C" void sub_DllField_00070EEC(Unk_000C35E8_Proc *proc, s32 a);

static __forceinline bool IsReady(Unk_000C35E8_Work *work)
{
    return sub_DllField_000007E8() && !sub_DllField_00003D68(sub_DllField_00003D60())
        && (!work->m_30 || sub_DllField_00000600(work->m_18->m_24));
}

static __forceinline void Close(Unk_000C35E8_Work *work)
{
    if (work->m_68 != 0) {
        sub_DllField_00070EEC(work->m_68, work->m_5c);
    }
}

static __forceinline void Clear(Unk_000C35E8_MsgParam *param)
{
    param->m_0 = 0;
    param->m_4 = 0;
    param->m_8 = 0;
    param->m_c = 0;
    param->m_10 = 0;
    param->m_14 = 0;
    param->m_18 = 0;
}

static __forceinline void Piece1(Unk_000C35E8_Work *work, s32 val1) { work -> m_80 . m_8 = val1 ; work -> m_80 . m_0 = 0 ; }
extern "C" s32 sub_DllField_000C35E8(Unk_000C35E8_Work *work)
{
    if (work->m_68 != 0) {
        work->m_68->vf3(work->m_1c);
    }
    if (!IsReady(work)) {
        Close(work);
        return 0xa;
    }
    if (!sub_DllField_00070880(work)) {
        Unk_000C35E8_Result *result = static_cast<Unk_000C35E8_Result *>(work->m_28);
        Close(work);
        switch (result->m_1c) {
        case 1:
            return 9;
        case 2:
            sub_DllField_00000810(1);
            return 0xa;
        case 3:
            {
                work->m_80 = result->m_28;
                work->m_90 = result->m_20;
                Unk_000C35E8_ListParam *param = static_cast<Unk_000C35E8_ListParam *>(work->m_28);
                sub_DllField_00000520(param, sizeof(Unk_000C35E8_ListParam));
                param->m_8 = work->m_2c;
                param->m_c = work->m_60;
                param->m_10 = work->m_64;
                param->m_14 = work->m_54;
                param->m_48 = work->m_90;
                param->m_50 = 8;
                param->m_18 = work->m_80;
                work->m_20 = sub_DllField_00003CC8(work->m_1c, param);
                work->m_20->vf2(work->m_1c);
                return 1;
            }
        case 4:
            Piece1(work, 0);
            work->m_80.m_c = 0;
            work->m_98 = 0;
            if (sub_DllField_00005460(sub_DllField_000005C8(work->m_58))) {
                Unk_000C35E8_MsgParam *param = static_cast<Unk_000C35E8_MsgParam *>(work->m_28);
                Clear(param);
                s32 h0 = work->m_2c;
                param->m_0 = h0;
                param->m_4 = work->m_60;
                int const &c0 = 0x151;
                param->m_c = c0;
                param->m_8 = work->m_64;
                param->m_c = 0x151;
                sub_DllField_00000810(1);
                work->m_20 = sub_DllField_00003A98(work->m_1c, param);
                work->m_20->vf2(work->m_1c);
                return 2;
            }
            return sub_DllField_0006F574(work);
        }
    }
    return 0;
}

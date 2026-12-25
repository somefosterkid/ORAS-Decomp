//@flags: fpreg
//! 0x0036E774 sub_main_0036E774
#include "types.h"
#include "Unk_main_0039DE78.h"
#include "main/Singleton78Api.h"
#include "main/Unk_sub_0036E774.h"

extern "C" s32 sub_main_00124394(u8 *p);
extern "C" s32 sub_main_00128F90(u8 *p, s32 a, s32 b);
extern "C" void sub_main_0016008C(s32 *result);
extern "C" void sub_main_00170414(void *p);
extern "C" void sub_main_0036EE2C(Unk_sub_0036E774_Arc *arc, Unk_main_0039DAACFile *file, void *a2, void *buf, u32 cap, u32 *size);

static __forceinline bool IsFailure_0036E774(const s32 *result)
{
    s32 t = *result >> 31;
    t++;
    if (t != 0) {
        return false;
    }
    return true;
}

static __forceinline void Check_0036E774(s32 *result)
{
    if (*result < 0) {
        sub_main_0016008C(result);
    }
}

static __forceinline void GetInfo_0036E774(Unk_sub_0036E774_Arc *arc, Unk_main_0039DAACFile *file, Unk_main_0039DAACInfo *info)
{
    sub_main_0012894C(reinterpret_cast<Unk_main_0039DAACArc *>(arc), file, info);
}

static __forceinline u32 GetSize_0036E774(Unk_sub_0036E774_Arc *arc, Unk_main_0039DAACFile *file)
{
    Unk_main_0039DAACInfo info;
    GetInfo_0036E774(arc, file, &info);
    return info.size;
}

static __forceinline void Read_0036E774(Unk_sub_0036E774_Arc *arc, Unk_main_0039DAACFile *file, void *buf)
{
    s32 status = 0;
    Unk_main_0039DAACInfo info;
    GetInfo_0036E774(arc, file, &info);
    sub_main_001288DC(reinterpret_cast<Unk_main_0039DAACArc *>(arc), info.m_8, info.size, buf, &status);
}

static __forceinline void Finish_0036E774(Unk_sub_0036E774_Task *task)
{
    if (task->m_26 == 0) {
        task->vf5();
        if (task->m_24 != 0) {
            sub_main_00170414(task->m_14);
        }
        task->m_26 = true;
    }
}

extern "C" void sub_main_0036E774(Unk_sub_0036E774_Task *task)
{
    Unk_sub_0036E774_Arc *arc = task->m_30;
    if (IsFailure_0036E774(&arc->m_44)) {
        if (sub_main_00124394(arc->m_54) != 0 && sub_main_00128F90(arc->m_8, arc->m_30, 0) != 0) {
            sub_main_00170414(&arc->m_44);
        }
    }
    Check_0036E774(&arc->m_44);
    if (IsFailure_0036E774(&arc->m_4c)) {
        sub_main_00128B7C(reinterpret_cast<Unk_Singleton78 *>(arc), task->m_3c);
    }
    Check_0036E774(&arc->m_4c);
    u32 size = 0;
    if (task->m_38 != 0) {
        sub_main_0036EE2C(arc, task->m_34, task->m_40, task->m_28, task->m_2c, &size);
    } else {
        { u32 rc = GetSize_0036E774(arc, task->m_34); size = rc; }
        if (task->m_2c >= size) {
            Read_0036E774(arc, task->m_34, task->m_28);
        }
    }
    if (task->m_44 != 0) {
        *task->m_44 = size;
    }
    Finish_0036E774(task);
}

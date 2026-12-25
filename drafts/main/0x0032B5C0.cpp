//@flags: fpreg
//! 0x0032B5C0 sub_main_0032B5C0
#include "types.h"
#include "main/Unk_ArrayHolder.h"
#include "main/Unk_sub_main_004C05AC_Arg0.h"
#include "Unk_Rec9_0016AEAC.h"
#include "main/Unk_SoundData_0032B5C0.h"

extern "C" s32 sub_main_004C05AC(Unk_sub_main_004C05AC_Arg0 *arg0);
extern "C" u32 sub_main_0016AEAC(Unk_sub_main_004C05AC_Arg0 *archive, u32 id, Unk_Rec9_0016AEAC *info);
extern "C" void sub_main_001752C0(Unk_ArrayHolder *h, const void *file, bool flag);
extern "C" const void *sub_main_0016B1A8(Unk_ArrayHolder *h, u32 idx);
extern "C" u32 sub_main_00167370(Unk_ArrayHolder *h, u32 idx, u32 v);

static __forceinline bool IsInRange(const void *p, const void *start, const void *const &end)
{
    return start <= p && p <= end;
}

static __forceinline bool ReadInfo(Unk_sub_main_004C05AC_Arg0 *archive, u32 id, Unk_Rec9_0016AEAC *info)
{
    info->m_0[0] = 0xFFFFFFFF;
    info->m_8 = 0;
    return sub_main_0016AEAC(archive, id, info) != 0;
}

extern "C" void sub_main_0032B5C0(Unk_SoundData_0032B5C0 *self, const void *start, const void *end) {
    u32 i;
    u32 j;
    if (self->m_218 != 0) {
        Unk_SoundData_0032B5C0 * self_in = self;
        for (i = 0; i < self->m_218->m_count; i++) {
            if (IsInRange(self->m_218->m_item[i], start, end)) {
                self_in->m_218->m_item[i] = 0;
            }
        }
    }
    Unk_sub_main_004C05AC_Arg0 *archive = self->m_10;
    if (archive != 0) {
        u32 count = sub_main_004C05AC(archive);
        for (i = 0; i < count; i++) {
            Unk_Rec9_0016AEAC info;
            info.m_0[0] = 0xFFFFFFFF;
            info.m_8 = 0;
            if (sub_main_0016AEAC(archive, i | 0x5000000, &info) == 0 || info.m_8 == 0) {
                continue;
            }
            const void *file = self->vf4(info.m_0[0]);
            if (file == 0) {
                continue;
            }
            Unk_ArrayHolder reader;
            sub_main_001752C0(&reader, file, true);
            for (j = 0; j < info.m_0[1]; j++) {
                const void *wave = sub_main_0016B1A8(&reader, j);
                if (wave != 0 && IsInRange(wave, start, end)) {
                    sub_main_00167370(&reader, j, 0);
                }
            }
        }
    }
}

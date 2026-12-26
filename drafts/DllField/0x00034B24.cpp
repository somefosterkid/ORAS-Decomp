//@flags: fpreg
//! DllField:0x00034B24 sub_DllField_00034B24
#include "types.h"
#include "DllField/Unk_DllField_00034B24.h"

struct Unk_DllField_Heap;
void *operator new[](unsigned int size, Unk_DllField_Heap *heap);

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000F68(Unk_003A7FE0 *a, u32 v);
extern "C" s32 sub_DllField_00000F70(Unk_003A7FE0 *a);
extern "C" u32 sub_DllField_00000F80(Unk_003A7FE0 *a, u8 index);
extern "C" s32 sub_DllField_00001170(Unk_DllField_00034B24_Params *p, int id);
extern "C" u32 sub_DllField_00001178(Unk_DllField_00034B24_Params *p, int id);
extern "C" s32 *sub_DllField_000017E8(Unk_DllField_Heap *heap, u32 size);
extern "C" __softfp void sub_DllField_00086C80(Unk_DllField_00034B24_Work *work, s32 a1, Unk_sub_00374E7C *models, u32 res,
                                                 const Unk_DllField_00034B24_Entry *entry, f32 px, f32 py, f32 pz);


static __forceinline u16 GetId(const Unk_DllField_00034B24_Params *p, u32 i)
{
    if (i >= 2) {
        sub_DllField_00000330(0, 0, 0);
        i = 0;
    }
    return p->m_24[i];
}

extern "C" __softfp void sub_DllField_00034B24(Unk_DllField_00034B24_Work *work, Unk_DllField_Heap *heap, s32 a2,
                                               Unk_DllField_00034B24_Params *params, Unk_DllField_00034B24_Pos pos)
{
    Unk_DllField_00034B24_Pos p;
    p = pos;
    work->m_0 = params->m_30;
    for (u32 i = 0; i < 2; i++) {
        work->m_4[i] = GetId(params, i);
    }
    if (!sub_DllField_00001170(params, 8)) {
        work->m_c = 0;
    } else {
        work->m_c = sub_DllField_00001178(params, 8);
    }
    for (u32 i = 0; i < 2; i++) {
        if (!sub_DllField_00001170(params, i + 9)) {
            work->m_10[i] = 0;
        } else {
            work->m_10[i] = sub_DllField_00001178(params, i + 9);
        }
    }
    if (work->m_c != 0) {
        s32 count = 0;
        sub_DllField_00000F68(&work->m_2c, work->m_c);
        work->m_20 = sub_DllField_00000F70(&work->m_2c);
        work->m_18 = (Unk_main_vtable_005DDA20 **) (new (heap) Unk_sub_00374E7C *[work->m_20]);
        work->m_1c = sub_DllField_000017E8(heap, work->m_20 * sizeof(s32));
        for (u32 i = 0; i < 15; i++) {
            const Unk_DllField_00034B24_Entry &entry = data_DllField_000F30D4[i];
            if (entry.m_2 == work->m_0) {
                work->m_18[entry.m_3] = reinterpret_cast<Unk_main_vtable_005DDA20 *>(new (heap) Unk_sub_00374E7C[entry.m_0 + 1]);
                work->m_1c[entry.m_3] = i;
                sub_DllField_00086C80(work, a2, reinterpret_cast<Unk_sub_00374E7C *>(work->m_18[entry.m_3]), sub_DllField_00000F80(&work->m_2c, entry.m_3),
                                        &entry, p.x, p.y, p.z);
                count++;
            }
        }
        if (work->m_20 != count) {
            sub_DllField_00000330(0, 0, 0);
        }
    }
    for (u32 i = 0; i < 2; i++) {
        if (work->m_10[i] == 0) {
            work->m_24[i] = 0;
        } else {
            work->m_24[i] = reinterpret_cast<Unk_main_vtable_005DDA20 *>(new (heap) Unk_sub_00374E7C[data_DllField_000F30D4[work->m_4[i]].m_0 + 1]);
            sub_DllField_00086C80(work, a2, reinterpret_cast<Unk_sub_00374E7C *>(work->m_24[i]), work->m_10[i], &data_DllField_000F30D4[i], p.x, p.y, p.z);
        }
    }
}

//@flags: fpreg
//! 0x004D7164 sub_main_004D7164
#include "types.h"
#include "main/Unk_ResArrayBlock004DB1D8.h"

extern "C" void *sub_main_004D7094(Unk_ResList004DB1D8 *, s32, u32);
extern "C" void *sub_main_004D5D90(Unk_ResList004DB1D8 *, s32, u32);
extern "C" s32 sub_main_004D54D8(Unk_ResList004DB1D8 *, Unk_ResHit004DB1D8 *);
extern "C" s32 sub_main_004D61B8(Unk_ResList004DB1D8 *, f32 *, f32 *, Vec3 *, f32, Unk_ResItem004DB1D8 *, void *, void *, s32 *,
                                s32);
extern "C" void sub_main_003C9D78(void *, void *, Unk_ResItem004DB1D8 *, s32 *, f32, Vec3 *, Vec3 *, Vec3 *);
extern "C" s32 sub_main_003C95F4(Vec3 *, void *, void *, Unk_ResItem004DB1D8 *, f32, Unk_ResHit004DB1D8 *, f32 *, Vec3 *,
                                Vec3 *, Vec3 *);
extern "C" f32 data_005A430C;

static __forceinline void * Call1(Unk_ResList004DB1D8 * a0, s32 a1, u32 a2) { return sub_main_004D5D90(a0, a1, a2); }
static __forceinline void Call2(void * a0, void * a1, Unk_ResItem004DB1D8 * a2, s32 * a3, f32 a4, Vec3 * a5, Vec3 * a6, Vec3 * a7) { sub_main_003C9D78(a0, a1, a2, a3, a4, a5, a6, a7); }
extern "C" void sub_main_004D7164(Unk_ResList004DB1D8 *list, const Vec3 *pos, u32 blockId, Unk_ResHit004DB1D8 *result,
                                Vec3 *outA_, Vec3 *outB_, Vec3 *outC_) {
    Unk_ResList004DB1D8 *list_c = list;
    Vec3 *const outB = outB_;
    Vec3 *const outA = outA_;
    s32 found = 0;
    Vec3 pointB;
    {
        Vec3 *const outC = outC_;
        Vec3 pointC;
        Vec3 pointA;
        Unk_ResHit004DB1D8 best;
        Unk_ResList004DB1D8 * list_in = list_c;
        f32 nearest = data_005A430C;
        result->m_00 = -1;
        result->m_04 = 9;
        f32 kept2 = 0.0f;
        result->m_08 = kept2;
        f32 kept2_in1 = kept2;
        result->m_0C = kept2_in1;
        for (s32 i = 0; i < static_cast<s32>(list_in->m_count); i++) {
            Unk_ResArrayBlock004DB1D8 *block = list_in->m_entries[i].m_block;
            if (block != 0 && block->m_id == blockId) {
                const Vec3 &origin = list_in->m_entries[i].m_pos;
                Vec3 local;
                Unk_ResArrayBlock004DB1D8 * block_in = block;
                const Vec3 *pos_in1 = pos;
                local.Set(pos->x - origin.x, pos_in1->y - origin.y, pos_in1->z - origin.z);
                for (u32 j = 0; j < block_in->m_count0C; j++) {
                    Unk_ResItem004DB1D8 *item = block_in->Item0C(j);
                    void *first = sub_main_004D7094(list_in, item->m_0C, block_in->m_id);
                    void *second = Call1(list_in, item->m_08, block_in->m_id);
                    if (item != 0 && first != 0 && second != 0) {
                        s32 kept1 = 0;
                        s32 extra = kept1;
                        f32 a;
                        void * second_in = second;
                        f32 b;
                        f32 * arg1_1 = &a;
                        if (sub_main_004D61B8(list_in, arg1_1, &b, &local, block_in->m_04, item, first, second_in, &extra, kept1) != 0) {
                            best.m_00 = item->m_id;
                            best.m_04 = item->m_10;
                            best.m_08 = b;
                            best.m_0C = a;
                            Call2(first, second_in, item, &extra, block_in->m_04, &pointA, &pointB, &pointC);
                            found = 1;
                            break;
                        }
                    }
                }
                if (found == 0) {
                    for (u32 j = 0; j < block_in->m_count08; j++) {
                        Unk_ResItem004DB1D8 *item = block_in->Item08(j);
                        void *first = sub_main_004D5D90(list_in, item->m_08, block_in->m_id);
                        void *second = sub_main_004D5D90(list_in, item->m_0C, block_in->m_id);
                        if (item != 0 && first != 0 && second != 0) {
                            Unk_ResHit004DB1D8 hit;
                            Vec3 hitB;
                            Vec3 hitA;
                            f32 distance;
                            Vec3 hitC;
                            if (sub_main_003C95F4(&hitC, first, second, item, block_in->m_04, &hit, &distance, &hitA, &hitB, &local) != 0 && nearest > distance) {
                                nearest = distance;
                                best = hit;
                                pointA = hitA;
                                pointB = hitB;
                                pointC = hitC;
                                found = 1;
                            }
                        }
                    }
                }
                if (found != 0) {
                    s32 value = sub_main_004D54D8(list_in, &best);
                    result->m_00 = best.m_00;
                    result->m_04 = best.m_04;
                    list_in->Unk_18(&result->m_0C, &result->m_08, 1, best.m_0C, best.m_08, value);
                    if (outA != 0) {
                        *outA = pointA;
                    }
                    if (outB != 0) {
                        *outB = pointB;
                    }
                    if (outC != 0) {
                        *outC = pointC;
                    }
                }
                break;
            }
        }
    }
    return;
}

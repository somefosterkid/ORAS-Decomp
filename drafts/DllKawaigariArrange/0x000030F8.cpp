//@flags: fpreg
//! DllKawaigariArrange:0x000030F8 sub_DllKawaigariArrange_000030F8
#include "types.h"
#include "Vec3.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_Step30F8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00006268.h"

extern "C" Unk_DllKawaigariArrange_Entry827C data_DllKawaigariArrange_0000827C[];
extern "C" s32 sub_DllKawaigariArrange_00000348(void *a0);
extern "C" void sub_DllKawaigariArrange_000001F8(void *a0, u16 *a1, u16 *a2);
extern "C" s32 sub_DllKawaigariArrange_00000200(void *a0, s32 a1, u32 a2, u16 a3, u16 a4, s32 a5);
extern "C" void sub_DllKawaigariArrange_00000198(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_000002F8(void *a0, s32 a1, s32 a2, u32 a3, s32 a4, s32 a5);
extern "C" void sub_DllKawaigariArrange_00000430(Vec3 *a0, void *a1, s32 a2, u32 a3);
extern "C" void sub_DllKawaigariArrange_00000180(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllKawaigariArrange_00005060(void *a0, s32 a1);
extern "C" void sub_DllKawaigariArrange_00004F78(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_00000188(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_000001B0(void *a0, u16 *a1, u16 *a2);
extern "C" void sub_DllKawaigariArrange_000043D8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_000003B8(void *a0);

static __forceinline void SetIndex(Unk_DllKawaigariArrange_Scene30F8 *scene, u8 index) {
    scene->m_30 = index;
    sub_DllKawaigariArrange_00006268(scene, index);
    sub_DllKawaigariArrange_000002F8(scene->m_4, 0, -1, data_DllKawaigariArrange_0000827C[scene->m_30].m_0, 0, 0);
}

static __forceinline void Place(Unk_DllKawaigariArrange_Work30F8 *work, s16 &x, s16 &y, const u16 &px, const u16 &py) {
    Unk_DllKawaigariArrange_Work30F8 * work_in = work;
    work_in->m_28 = px;
    work_in->m_2a = py;
    x = px - 0xA0;
    y = py;
    y = 0x78 - y;
    Vec3 pos;
    Vec3 *pos_at = &pos;
    sub_DllKawaigariArrange_00000430(pos_at, work_in->m_c->m_4, 0, data_DllKawaigariArrange_0000827C[work_in->m_c->m_30].m_0);
    x = (s32)pos.x - x;
    y = (s32)pos.y - y;
}

static __forceinline void Call1(void * const &a0) { sub_DllKawaigariArrange_00000180(a0, 0, 7, 1, 1); }
static __forceinline void Part1(Unk_DllKawaigariArrange_Scene30F8 *obj1, const s32 &k_1, Unk_DllKawaigariArrange_Work30F8 *obj2) { sub_DllKawaigariArrange_00000180 ( obj1 -> m_4 , k_1 , 0x16 , 1 , 1 ) ; sub_DllKawaigariArrange_00005060 ( obj2 -> m_c , 2 ) ; }
static __forceinline void Part2(Unk_DllKawaigariArrange_Scene30F8 *obj3) { sub_DllKawaigariArrange_00000180 ( obj3 -> m_4 , 0 , 0xC , 1 , 1 ) ; sub_DllKawaigariArrange_00000180 ( obj3 -> m_4 , 0 , 5 , 1 , 1 ) ; }
static __forceinline s32 Call2(void * const &a0, const s32 &a1, const u32 &a2, const u16 &a3, const u16 &a4, const s32 &a5) { return sub_DllKawaigariArrange_00000200(a0, a1, a2, a3, a4, a5); }
extern "C" s32 sub_DllKawaigariArrange_000030F8(Unk_DllKawaigariArrange_Step30F8 *self) {
    Unk_DllKawaigariArrange_Work30F8 *work = self->m_34;
    Unk_DllKawaigariArrange_Input30F8 *input = work->m_10;
    if (!sub_DllKawaigariArrange_00000348(input->m_14)) {
        return 3;
    }
    u16 px;
    u16 py;
    sub_DllKawaigariArrange_000001F8(input->m_14, &px, &py);
    if (!Call2(work->m_c->m_4, 0, data_DllKawaigariArrange_0000827C[work->m_39].m_4, px, py, 0)) {
        work->m_30 = 0;
        return 0xD;
    }
    if (!(work->m_30 < 3)) {
        sub_DllKawaigariArrange_00000198(0x60009, 0, -1, 0);
        SetIndex(work->m_c, work->m_39);
        Place(work, work->m_34, work->m_36, px, py);
        const s32 &k = 0;
        Part1(work->m_c, k, work);
        sub_DllKawaigariArrange_00004F78(work->m_c, 1, 1, 0);
        sub_DllKawaigariArrange_00000188(work->m_c->m_4, 0, 8, 0);
        sub_DllKawaigariArrange_00000188(work->m_c->m_4, 0, 0xD, 0);
        sub_DllKawaigariArrange_00000188(work->m_c->m_4, 0, 4, 0);
        Call1(work->m_c->m_4);
        Part2(work->m_c);
        {
            u16 qx;
            u16 qy;
            sub_DllKawaigariArrange_000001B0(self->m_14, &qx, &qy);
            sub_DllKawaigariArrange_000043D8(work->m_c, 1, 1, qx);
        }
        sub_DllKawaigariArrange_000003B8(work->m_10->m_18);
        work->m_32 = 1;
        self->m_28 = 0;
        return 0x10;
    }
    work->m_30++;
    return 0xD;
}

//@flags: fpreg
//! 0x0046C440 sub_main_0046C440
#include "types.h"
#include "main/Unk_sub_main_0046C440.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);

static __forceinline f32 VecDistSq(const Unk_sub_main_0046C440_Vec3 &a, const Unk_sub_main_0046C440_Vec3 &b, const Unk_sub_main_0046C440_Vec3 &c) {
    f32 dx = a.x + b.x - c.x;
    return dx * dx + ((f32) (a.y + b.y - c.y)) * ((f32) (a.y + b.y - c.y)) + ((f32) (a.z + b.z - c.z)) * ((f32) (a.z + b.z - c.z));
}

static __forceinline void SetRank(Unk_sub_main_0046C440_Target *t, u8 rank) {
    if (t != 0) {
        t->m_14c = rank;
    }
}

extern "C" void sub_main_0046C440(Unk_sub_main_0046C440_Owner *self, const Unk_sub_main_0046C440_Vec3 *pos) {
    s32 count = self->m_3c;
    if (count >= 12) {
        sub_00126174(0, 0, 0);
        return;
    }
    f32 dist[12];
    u8 index[12];
    s32 n = 0;
    Unk_sub_main_0046C440_Link *it = self->m_40.m_next;
    if (it != &self->m_40) {
        do {
            Unk_sub_main_0046C440_Obj &obj = static_cast<Unk_sub_main_0046C440_Obj &>(*it);
            dist[n] = VecDistSq(obj.m_228, obj.m_234, *pos);
            index[n] = (u8)n;
            it = it->m_next;
            n++;
        } while (it != &self->m_40);
    }
    for (s32 i = 0; i < count - 1; i++) {
        for (s32 j = i; j < count; j++) {
            f32 h2 = dist[j];
            s32 h1 = dist[i] < h2;
            if (h1) {
                dist[i] = h2;
                dist[j] = dist[i];
                u8 t = index[i];
                index[i] = index[j];
                index[j] = t;
            }
        }
    }
    it = self->m_40.m_next;
    for (s32 k = 0; it != &self->m_40; k++) {
        Unk_sub_main_0046C440_Obj &obj = static_cast<Unk_sub_main_0046C440_Obj &>(*it);
        it = it->m_next;
        for (s32 i = 0; i < count; i++) {
            if (index[i] == k) {
                s32 h0 = i;
                SetRank(obj.m_1d0, h0);
                break;
            }
        }
    }
}

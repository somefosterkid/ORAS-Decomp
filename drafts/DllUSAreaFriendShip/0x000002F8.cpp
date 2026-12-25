//! DllUSAreaFriendShip:0x000002F8 sub_DllUSAreaFriendShip_000002F8
#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_000006F8_Types.h"

typedef Unk_DllUSAreaFriendShip_000006F8_Self Self;
typedef Unk_DllUSAreaFriendShip_000006F8_Entry Entry;
typedef Unk_DllUSAreaFriendShip_000006F8_Data Data;
typedef Unk_DllUSAreaFriendShip_000006F8_Sys Sys;

extern "C" void *sub_DllUSAreaFriendShip_00000180(u32 size, void *heap);
extern "C" void *data_DllUSAreaFriendShip_00000DCC(void *p);
extern "C" void *sub_DllUSAreaFriendShip_00000188(void *p, void *(*ctor)(void *), u32 size, u32 count);
extern "C" Sys *sub_DllUSAreaFriendShip_00000190(void *owner);
extern "C" u32 sub_DllUSAreaFriendShip_00000198(void *rnd, u32 max);
extern "C" void *sub_DllUSAreaFriendShip_000001A0(void *mgr, u32 id);
extern "C" s32 sub_DllUSAreaFriendShip_000001A8(void *obj, void *a, void *b, void *c, s32 d);
extern "C" void sub_DllUSAreaFriendShip_000001B0(void *obj);
extern "C" void sub_DllUSAreaFriendShip_000001B8(void *mgr, void *a, void *b, u32 c, void *d);
extern "C" void sub_DllUSAreaFriendShip_000001C0(void *mgr, void *a, void *b, u32 id, void *obj, void *res, s32 z);
extern "C" void sub_DllUSAreaFriendShip_000001C8(void *obj, u32 *p);
extern "C" void *sub_DllUSAreaFriendShip_00001E98(Self *self, s32 index);

static __forceinline s32 Play(void *obj, void *a, void *b, void *const &c, bool d) { return sub_DllUSAreaFriendShip_000001A8(obj, a, b, c, d); }
static __forceinline void * Call1(u32 a0, void * a1) { return sub_DllUSAreaFriendShip_00000180(a0, a1); }
extern "C" void sub_DllUSAreaFriendShip_000002F8(Self *self, s32 unused, void *a2, void *a3, Data *data)
{
    if (self->m_c != 0 && data->m_10 != 0) {
        s32 count = data->m_4;
        void *p = Call1(count * sizeof(Entry), self->m_8->m_4);
        if (p != 0) {
            p = sub_DllUSAreaFriendShip_00000188(p, data_DllUSAreaFriendShip_00000DCC, sizeof(Entry), count);
        }
        self->m_4 = static_cast<Entry *>(p);
        Sys *sys = sub_DllUSAreaFriendShip_00000190(self->m_8);
        for (s32 i = 0; i < data->m_4; i++) {
            u32 rate = data->m_10[i].m_8;
            if (rate == 100 || sub_DllUSAreaFriendShip_00000198(self->m_30, 100) <= data->m_10[i].m_8) {
                u32 arg2_1 = data->m_10[i].m_0;
                void * arg4_0 = self->m_c;
                void *obj = sub_DllUSAreaFriendShip_000001A0(arg4_0, arg2_1);
                if (obj != 0) {
                    if (Play(obj, a2, a3, sys->m_36bc->m_2ea8, true) == 0) {
                        sub_DllUSAreaFriendShip_000001B0(obj);
                    }
                }
                for (u32 j = 0; j < data->m_10[i].m_4; j++) {
                    if (data->m_10[i].m_c[0] != 0) {
                        void *res = sub_DllUSAreaFriendShip_00001E98(self, data->m_10[i].m_c[0][j].m_0);
                        self->m_4[i].m_4[0][j] = res;
                        sub_DllUSAreaFriendShip_000001B8(self->m_c, a3, a2, data->m_10[i].m_c[0][j].m_1, res);
                    }
                    if (data->m_10[i].m_c[1] != 0) {
                        void *res = sub_DllUSAreaFriendShip_00001E98(self, data->m_10[i].m_c[1][j].m_0);
                        self->m_4[i].m_4[1][j] = res;
                        void * arg3_4 = res;
                        sub_DllUSAreaFriendShip_000001B8(self->m_c, a3, a2, data->m_10[i].m_c[1][j].m_1, arg3_4);
                    }
                    if (data->m_10[i].m_c[2] != 0) {
                        void *res = sub_DllUSAreaFriendShip_00001E98(self, data->m_10[i].m_c[2][j].m_0);
                        self->m_4[i].m_4[2][j] = res;
                        sub_DllUSAreaFriendShip_000001B8(self->m_c, a3, a2, data->m_10[i].m_c[2][j].m_1, res);
                    }
                    if (data->m_10[i].m_c[3] == 0) {
                        continue;
                    }
                    void *res = sub_DllUSAreaFriendShip_00001E98(self, data->m_10[i].m_c[3][j].m_0);
                    self->m_4[i].m_4[3][j] = res;
                    sub_DllUSAreaFriendShip_000001B8(self->m_c, a3, a2, data->m_10[i].m_c[3][j].m_1, res);
                }
                void * arg1_4 = &self->m_4[i];
                sub_DllUSAreaFriendShip_000001C0(self->m_c, a3, a2, data->m_10[i].m_0, arg1_4, self->m_4[i].m_4[0][0], 0);
                self->m_4[i].m_0->Set108(a3, self->m_4[i].m_4[0][0], 0, 0, -2, 0);
                self->m_4[i].m_0->SetD4(0, 0.0f);
                self->m_4[i].m_0->Set100(0, 0);
                sub_DllUSAreaFriendShip_000001C8(self->m_4[i].m_0, &data->m_14);
                self->m_4[i].m_0->Set48(0);
                self->m_4[i].m_34 = data->m_10[i].m_4;
            }
        }
        self->m_14 = a3;
        self->m_42 = data->m_0;
        self->m_1c = data;
        self->m_20 |= 1;
    }
}

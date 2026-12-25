//@flags: fpreg
//! 0x003F7F5C sub_main_003F7F5C
#include "types.h"
#include "Vec3.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_003F7F5C.h"

extern "C" void sub_main_003F721C(Unk_main_003F7F5C_Mgr *mgr);
extern "C" void sub_main_0019C668(s32 handle, Vec3 *out);
extern "C" void sub_main_0019C6E0(Unk_main_003F7F5C_Actor *target, s32 on, u32 flags);
extern "C" void sub_main_0019C6E8(s32 handle);
extern "C" u8 *sub_main_003FAF90(Unk_main_003F7F5C_Unit *unit, s32 value, const Vec3 *pos, s32 flag);
extern "C" void sub_main_003FB244(Unk_main_003F7F5C_Unit *unit, s32 value, const Vec3 *pos);
extern "C" s32 sub_main_0019C630(s32 handle, const Vec3 &a, const Vec3 &b, s32 flag, f32 value);
extern "C" Unk_main_003F7F5C_Actor *sub_main_004E3F90(Unk_main_003F7F5C_Unit *unit);

static __forceinline s32 IsActive(const Unk_main_003F7F5C_Unit &unit) {
    if (nw::ut::CheckFlag<u32>(unit.m_004, 1)) {
        return 1;
    }
    return 0;
}

static __forceinline void UpdateUnit(Unk_main_003F7F5C_Unit &unit, s32 value, const Vec3 &pos) {
    if (unit.m_a1c != 2) {
        return;
    }
    Unk_main_003F7F5C_Actor *actor = sub_main_004E3F90(&unit);
    if (actor != 0 && actor->m_1cc != 0) {
        return;
    }
    sub_main_003FB244(&unit, value, &pos);
    if (!nw::ut::CheckFlag<u32>(unit.m_8b4->m_36b0, 4) && unit.m_9f6 == 3 && nw::ut::CheckFlag<u32>(unit.m_008, 2)) {
        Unk_main_003F7F5C_Actor *target = sub_main_004E3F90(&unit);
        if (target != 0) {
            s32 on = nw::ut::CheckFlag<u32>(unit.m_008, 0x800000) ? 1 : 0;
            sub_main_0019C6E0(target, on, unit.m_008);
        }
    }
}
extern "C" void sub_main_003FAB80(Unk_main_003F7F5C_Unit *);
extern "C" void sub_main_003F7F5C(Unk_main_003F7F5C_Mgr *mgr, const Vec3 &a, const Vec3 &b, f32 value) {
    u32 i;
    if (!(!nw::ut::CheckFlag<u32>(mgr->m_36b0, 0x10))) {
        Vec3 pos;
        sub_main_003F721C(mgr);
        sub_main_0019C668(mgr->m_0010, &pos);
        Unk_main_003F7F5C_List &list = mgr->m_369c;
        for (i = 0; i < mgr->m_369c.m_count; i++) {
            s32 teq;
            teq = (IsActive(list.m_items[i])) ^ 1;
            if (teq == 0) {
                Unk_main_003F7F5C_Unit &unit = list.m_items[i];
                if (!(!nw::ut::CheckFlag<u32>(unit.m_008, 0x2000000))) {
                    Unk_main_003F7F5C_Mgr *mgr_c = mgr;
                    UpdateUnit(unit, mgr_c->m_0014->m_aa4, pos);
                    list.m_items[i].m_008 &= ~0x2000000;
                } else {
                    sub_main_003FAB80(&unit);
                    sub_main_003FAF90(&list.m_items[i], mgr->m_0014->m_aa4, &pos, 1);
                    list.m_items[i].m_008 &= ~0x2000000;
                }
            }
        }
        sub_main_0019C630(mgr->m_36bc, a, b, !nw::ut::CheckFlag<u32>(mgr->m_36b0, 8), value);
        sub_main_0019C6E8(mgr->m_36c0);
    }
}

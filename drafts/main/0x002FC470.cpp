//@flags: fpreg
//! 0x002FC470 sub_main_002FC470
#include "types.h"
#include "nw_gfx_Result.h"
#include "Unk_main_vtable_005DB7EC.h"

extern "C" u32 sub_main_002FC470(Unk_main_vtable_005DB7EC *self, s32 count, u8 flag) {
    nw::gfx::Result result;
  u8 flag_l = flag;
  s32 count_l = count;
  Unk_main_vtable_005DB7EC * self_l = self;
    {
        void *buffer = self_l->m_4->Alloc(sizeof(Unk_main_vtable_005DB46C *) * count_l, 4);
        if (buffer == 0) {
            result.m_Code |= 0x80000000;
        }
        if (!(result.IsFailure())) {
            nw::os::IAllocator** p_462 = &self_l->m_4;
            self_l->m_10 = nw::ut::AllocMoveArray<Unk_main_vtable_005DB46C *>(static_cast<Unk_main_vtable_005DB46C * *>(buffer), count_l, (*p_462));
        }
    }
    if (result.IsFailure()) {
        return result.m_Code;
    }
    {
        void *buffer = self_l->m_4->Alloc(sizeof(f32) * count_l, 4);
        if (buffer == 0) {
            result.m_Code |= 0x80000000;
        }
        if (!result.IsFailure()) {
            self_l->m_20 = nw::ut::AllocMoveArray<f32>(static_cast<f32 *>(buffer), count_l, self_l->m_4);
            for (s32 i = 0; i < count_l; i++) {
                self_l->m_20.PushBackFast(i == 0 ? 1.0f : 0.0f);
            }
        }
        if (result.IsFailure()) {
            return result.m_Code;
        }
    }
    {
        void *buffer = self_l->m_4->Alloc(sizeof(f32) * count_l, 4);
        if (buffer == 0) {
            result.m_Code |= 0x80000000;
        }
        if (!result.IsFailure()) {
            self_l->m_30 = nw::ut::AllocMoveArray<f32>(static_cast<f32 *>(buffer), count_l, self_l->m_4);
            for (s32 i = 0; i < count_l; i++) {
                self_l->m_30.PushBackFast(i == 0 ? 1.0f : 0.0f);
            }
        }
    bool failed = result.IsFailure();
    if (failed) {
            return result.m_Code;
        }
    }
    self_l->m_40 = flag_l;
    return result.m_Code;
}

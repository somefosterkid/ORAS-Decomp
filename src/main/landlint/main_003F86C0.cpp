//! 0x003F86C0 sub_main_003F86C0
#include "types.h"
#include "field/mmodel/MoveModel.h"

using namespace field::mmodel;

extern "C" MoveCodeBase *sub_main_0019C5E0(u8 code);
extern "C" EvTypeBase *sub_main_0019C5E8(u16 type);
extern "C" void sub_main_0019C748(u8 *cmd, MoveModel *model, s32 a2);
extern "C" void sub_main_0019C750(MoveCodeWork *work, MoveModel *model, u8 *cmd, u8 code);
extern "C" void sub_main_0019C758(EvTypeWork *work, MoveModel *model, MoveCodeWork *move, u8 *cmd, u16 type);

static __forceinline void SetFlag(Unk_BitFlag *flag, u32 mask) { flag->bits |= mask; }
static __forceinline void ResetFlag(Unk_BitFlag *flag, u32 mask) { flag->bits &= ~mask; }

//! 0x003F86C0 sub_main_003F86C0
extern "C" void sub_main_003F86C0(MoveModel *self)
{
    if (self->flags_04.IsOn(1)) {
        sub_main_0019C748(self->sub_8fc, self, self->ptr_8b8->m_2c);
        sub_main_0019C750(&self->moveWork_8c0, self, self->sub_8fc, (u8)self->unk_12);
        sub_main_0019C758(&self->evWork_8dc, self, &self->moveWork_8c0, self->sub_8fc, self->unk_14);
        self->moveCode_a10 = sub_main_0019C5E0((u8)self->unk_12);
        self->evType_a14 = sub_main_0019C5E8(self->unk_14);
        if (self->flags_08.IsOn(0)) {
            self->moveCode_a10->vfn_18(&self->moveWork_8c0);
            self->evType_a14->vfn_1c(&self->evWork_8dc);
            ResetFlag(&self->flags_08, 1);
        }
        SetFlag(&self->flags_08, 0x4001820);
    }
}

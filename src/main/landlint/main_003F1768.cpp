//! 0x003F1768 sub_main_003F1768
#include "types.h"
#include "field/mmodel/MoveModel.h"
//<header main/Unk_Rec38_0019C430.h>
#include "types.h"
// the 0x38-byte stack record set up by sub_main_0019C430 and released through sub_main_0019C330; fields unknown
#include "main/Unk_Rec38_0019C430.h"
//</header>

extern "C" void sub_main_0019C430(Unk_Rec38_0019C430 *rec, u32 id, Unk_MoveModel_Target8A0 *target, u16 *kind);
extern "C" s32 sub_main_0019C560(Unk_Rec38_0019C430 *rec, Unk_Vec3f *pos, f32 a, f32 b);
extern "C" s32 sub_main_0019C568(Unk_Rec38_0019C430 *rec, Unk_Vec3f *pos, Unk_Vec3f *prev, s32 flag, f32 a, f32 b);
extern "C" void sub_main_0019C330(Unk_Rec38_0019C430 *rec, u16 *kind);
extern "C" void sub_main_003F413C(field::mmodel::MoveModelBase *self, Unk_Rec38_0019C430 *rec);

extern "C" s32 sub_main_003F1768(field::mmodel::MoveModelBase *self, f32 a, f32 b) {
    Unk_Rec38_0019C430 rec;
    s32 result;
    sub_main_0019C430(&rec, self->ptr_8a0->m_7c, self->ptr_8a0, &self->unk_e8);
    if (!(!self->flags_04.IsOn(26))) {
        Unk_Vec3f prev = self->vec_114;
        result = sub_main_0019C568(&rec, &self->vec_114, &prev, 0, a, b);
    } else {
        result = sub_main_0019C560(&rec, &self->vec_114, a, b);
    }
    sub_main_0019C330(&rec, &self->unk_e8);
    sub_main_003F413C(self, &rec);
    return result;
}

//! 0x004DC718 sub_main_004DC718
#include "types.h"
// element constructor names are in config symbols
#include "Vec3.h"
#include "main/Unk_main_List_004DC718.h"
#include "proto/sub_003EFA7C.h"
#include "proto/sub_main_0019C330.h"

struct Unk_main_Owner_004DC430;
struct Unk_main_Obj_004DC718;

extern "C" void sub_main_0019CA10(Unk_main_Obj_004DC718 *obj, s32 id);
extern "C" s32 sub_main_0019C2E0(s32 id);
extern "C" s32 sub_main_004DC430(Unk_main_Owner_004DC430 *self, s32 id, Unk_main_List_004DC718 *out);
extern "C" void sub_main_0019C2D0(Unk_main_Obj_004DC718 *obj, Unk_main_Rec_004DC718 *rec, u32 flag, Vec3 *dir);
extern "C" void sub_main_0019CA18(Unk_main_Obj_004DC718 *obj, f32 a, f32 b);

extern "C" s32 sub_main_004DC718(Unk_main_Owner_004DC430 *self, s32 id, Unk_main_Obj_004DC718 *obj) {
    Unk_main_List_004DC718 list;
    Unk_main_Rec_004DC718 rec;
    Vec3 dir;
  Unk_main_Obj_004DC718 * obj_l = obj;
  s32 id_l = id;
    sub_main_0019CA10(obj_l, id_l);
    sub_main_0019C330(reinterpret_cast<void *>(id_l), &rec);
    if (sub_main_0019C2E0(id_l) != 1) {
        if (sub_main_004DC430(self, id_l, &list)) {
            rec.m_8 = list.m_0[0].m_10;
            dir = list.m_0[0].m_0;
            sub_main_0019C2D0(obj_l, &rec, 1, &dir);
            return 1;
        }
    } else {
        if (sub_003EFA7C(&rec)) {
            sub_main_0019CA18(obj_l, 0.0f, 0.0f);
        }
        return 1;
    }
    dir = Vec3Init(0.0f, 1.0f, 0.0f);
    sub_main_0019C2D0(obj_l, &rec, 1, &dir);
    return 0;
}

//@flags: fpreg
//! DllField:0x00031470 sub_DllField_00031470
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_vtable_001078F8.h"
#include "DllField/Unk_DllField_00031470.h"

struct Unk_DllField_A5858_Obj;

extern "C" Unk_DllField_31470_Sys *sub_DllField_000E5D98(const Unk_DllField_31470_Work *work);
extern "C" s32 sub_DllField_00000D08(Unk_DllField_A5858_Obj *a0, void *a1);
extern "C" void sub_DllField_00001B18(u32 sys, u32 a, u32 b);
extern "C" int sub_DllField_00001B20(u32 sys);
extern "C" void sub_DllField_00001B28(u32 sys, const char *name, Unk_DllField_vtable_001078F8_Poly *b, s32 c, s32 d);
extern "C" void sub_DllField_00001BF8(u32 sys, u32 a, Unk_main_vtable_005DDFBC *win, u32 b);
extern "C" void sub_DllField_00001C00(u32 sys, Unk_DllField_vtable_001078F8_Poly *a, Unk_DllField_vtable_001078F8_Poly *b, s32 c,
                                      Unk_DllField_vtable_001078F8_Poly **d, Unk_main_vtable_005DDFBC **wins, s32 count, s32 e);
extern "C" void sub_DllField_00001C10(Unk_DllField_vtable_001078F8_Poly *model, Vec3 *pos);
extern "C" void sub_DllField_00001C30(void *a, Unk_DllField_vtable_001078F8_Poly *b, s32 c, s32 d);
extern "C" s32 sub_DllField_00001C38(u32 a);
extern "C" void sub_DllField_0008F0B4(FieldMoveQuery *query, Vec3 *pos);

static __forceinline Unk_DllField_31470_Obj *GetObj(Unk_DllField_vtable_001078F8 *self) {
    return reinterpret_cast<Unk_DllField_31470_Obj *>(self->m_44);
}

static __forceinline Vec3 GetPos(FieldMoveQuery *query) {
    __align(8) Vec3 pos;
    sub_DllField_0008F0B4(query, &pos);
    return pos;
}

static __forceinline void SetPos(Unk_DllField_vtable_001078F8_Poly *const &model, Vec3 pos) {
    sub_DllField_00001C10(model, &pos);
}

static __forceinline void SetupWindows(Unk_DllField_vtable_001078F8 *self) {
    Unk_main_vtable_005DDFBC *wins[2] = { &self->m_48[0], &self->m_48[1] };
    sub_DllField_00001C00(self->m_18, self->m_40, self->m_3c, 1, &self->m_44, wins, 2, 0);
}

static __forceinline void Part1(u32 val_1, Unk_DllField_vtable_001078F8 *self_1) { switch ( sub_DllField_00001C38 ( val_1 ) ) { case 3 : case 10 : GetObj ( self_1 ) -> vf7 ( 0 ) ; break ; default : GetObj ( self_1 ) -> vf7 ( 1 ) ; break ; } }
extern "C" s32 sub_DllField_00031470(Unk_DllField_vtable_001078F8 *self, Unk_DllField_31470_Arg *arg) {
    Unk_DllField_31470_Owner * h0 = static_cast<Unk_DllField_31470_Owner *>(self->m_2c);
    Unk_DllField_31470_Work *work = arg->m_48;
    Unk_DllField_A5858_Obj *obj = static_cast<Unk_DllField_A5858_Obj *>(h0->m_c);
    FieldMoveMapData *map = work->m_10c;
    switch (self->m_1c) {
    case 0:
        sub_DllField_00001B18(self->m_18, self->m_20, 0);
        self->m_1c++;
        break;
    case 1:
        if (sub_DllField_00001B20(self->m_18) != 0) {
            self->m_1c++;
        }
        break;
    case 2:
        {
            sub_DllField_00001B28(self->m_18, static_cast<const char *>(self->m_24), self->m_40, -1, 0);
            void *screen = sub_DllField_000E5D98(work)->m_34;
            sub_DllField_00001BF8(self->m_18, 4, &self->m_48[0], 1);
            sub_DllField_00001BF8(self->m_18, 3, &self->m_48[1], 2);
            SetupWindows(self);
            sub_DllField_00001C30(screen, self->m_44, 0, 8);
            Part1(arg->m_1c->m_28, self);
            GetObj(self)->vf16(0, 1.0f);
            GetObj(self)->vf16(1, 1.0f);
            FieldMoveQuery query;
            sub_DllField_00090314(&query, map->m_7C, map);
            sub_DllField_00000D08(obj, &query);
            SetPos(self->m_44, GetPos(&query));
            self->m_1c++;
        }
    case 3:
        return 1;
    }
    return 0;
}

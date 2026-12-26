//@flags: fpreg
//! DllField:0x000300E4 sub_DllField_000300E4
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_00030670.h"
#include "DllField/Unk_DllField_vtable_00107898.h"

extern "C" void* sub_DllField_00000BE0(void* camera);
#include "proto/sub_DllField_00000D98.h"
extern "C" void sub_DllField_00000FE0(Mtx33f* out, Vec3* dir, Vec3* up);
extern "C" void sub_DllField_00001B18(u32 sys, u32 a, u32 b);
extern "C" int sub_DllField_00001B20(u32 sys);
extern "C" void sub_DllField_00001B28(u32 sys, const char *name, Unk_DllField_vtable_00107898_Poly* b, s32 c, s32 d);
extern "C" void sub_DllField_00001B40(void* obj, Vec3* dir);
extern "C" void sub_DllField_00001B48(void* item, void* obj);
extern "C" void sub_DllField_00001BF8(u32 sys, u32 a, Unk_main_vtable_005DDFBC* win, u32 b);
extern "C" void sub_DllField_00001C00(u32 sys, Unk_DllField_vtable_00107898_Poly* a, Unk_DllField_vtable_00107898_Poly* b, u32 c,
                                      Unk_DllField_30670_Model** out, Unk_main_vtable_005DDFBC** wins, u32 n, u32 d);
extern "C" void sub_DllField_00001C08(void* scene, Unk_DllField_30670_Model* model, u32 a);
extern "C" void sub_DllField_00001C10(Unk_DllField_30670_Model* model, Vec3* pos);
#include "DllField/Unk_DllField_MsgStart_00054308.h"

extern "C" s32 sub_DllField_000300E4(Unk_DllField_vtable_00107898* p, FieldSysMgr* mgr)
{
    FieldMgr48* sys = mgr->m_48;
    switch (p->m_1c) {
    case 0:
        sub_DllField_00001B18(p->m_18, p->m_20, 0);
        p->m_1c++;
        break;
    case 1:
        if (!sub_DllField_00001B20(p->m_18)) {
            break;
        }
        p->m_1c++;
        break;
    case 2:
        {
            sub_DllField_00001B28(p->m_18, p->m_24, p->m_3c, -1, 0);
            void* scene = sys->Get100()->m_34;
            sub_DllField_00001BF8(p->m_18, 4, &p->m_44[0], 1);
            sub_DllField_00001BF8(p->m_18, 3, &p->m_44[1], 2);
            sub_DllField_00001BF8(p->m_18, 2, &p->m_44[2], 3);
            Unk_main_vtable_005DDFBC* wins[3] = { &p->m_44[0], &p->m_44[1], &p->m_44[2] };
            sub_DllField_00001C00(p->m_18, p->m_3c, p->m_38, 1, &p->m_40, wins, 3, 0);
            sub_DllField_00001C08(scene, p->m_40, 0);
            p->m_40->SetVisible(1);
            p->m_40->SetScale(0, 1.0f);
            p->m_40->SetScale(1, 1.0f);
            p->m_40->SetScale(2, 1.0f);
            Vec3 pos;
            sub_DllField_00000D98(p->m_b0, (float *)(&pos));
            sub_DllField_00001C10(p->m_40, &pos);
            Vec3 dir;
            sub_DllField_00001B40(p->m_b0, &dir);
            sub_DllField_00000BE0(p->m_b0);
            Vec3 up;
            up.Set(0.0f, 1.0f, 0.0f);
            Mtx33f rot;
            sub_DllField_00000FE0(&rot, &dir, &up);
            Unk_DllField_30670_Node* node = p->m_40->GetNode();
            for (int j = 0; j < 3; j++) {
                node->m_4c.m[0][j] = rot.m[0][j];
                node->m_4c.m[1][j] = rot.m[1][j];
                node->m_4c.m[2][j] = rot.m[2][j];
            }
            node->m_88 |= 0x800;
            sub_DllField_00001B48(sub_DllField_0008C078((Unk_DllField_MsgWorld_00054308 *)(sys)), p->m_b0);
            p->m_1c++;
        }
    case 3:
        return 1;
    }
    return 0;
}

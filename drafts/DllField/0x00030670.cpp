//@flags: fpreg
//! DllField:0x00030670 f_DllField_00030670
#include "types.h"
#include "DllField/Unk_DllField_00030670.h"

extern "C" Unk_DllField_30670_Cam* sub_DllField_00000BE0(void* camera);
extern "C" void sub_DllField_00000D98(void* obj, Vec3* pos);
extern "C" void sub_DllField_00000FE0(Mtx33f* out, Vec3* dir, Vec3* up);
extern "C" void sub_DllField_00001B18(Unk_DllField_30670_Sys* sys, u32 a, u32 b);
extern "C" int sub_DllField_00001B20(Unk_DllField_30670_Sys* sys);
extern "C" void sub_DllField_00001B28(Unk_DllField_30670_Sys* sys, void* a, void* b, s32 c, s32 d);
extern "C" void sub_DllField_00001B40(void* obj, Vec3* dir);
extern "C" void sub_DllField_00001B48(void* item, void* obj);
extern "C" void sub_DllField_00001BF8(Unk_DllField_30670_Sys* sys, u32 a, Unk_DllField_30670_Win* win, u32 b);
extern "C" void sub_DllField_00001C00(Unk_DllField_30670_Sys* sys, void* a, u32 b, u32 c,
                                      Unk_DllField_30670_Model** out, Unk_DllField_30670_Win** wins, u32 n, u32 d);
extern "C" void sub_DllField_00001C08(void* scene, Unk_DllField_30670_Model* model, u32 a);
extern "C" void sub_DllField_00001C10(Unk_DllField_30670_Model* model, Vec3* pos);
extern "C" void* sub_DllField_0008C078(FieldMgr48* sys);

static __forceinline void Scale(Vec3* v, f32 s)
{
    f32 s_in_2 = s;
    v->y *= s_in_2;
    f32 s_in = s;
    v->z *= s_in;
    v->x *= s_in;
}

static __forceinline void SetScaled(Vec3* out, Vec3 v, f32 s)
{
    out->x = v.x * s;
    out->y = v.y * s;
    out->z = v.z * s;
}

static __forceinline void CalcDir(Vec3* dir, void* obj, void* camera)
{
    Vec3 front;
    sub_DllField_00001B40(obj, &front);
    Vec3 view;
    sub_DllField_00001B40(camera, &view);
    Scale(&view, -1.0f);
    if (front.x * view.x + front.y * view.y + front.z * view.z > 0.0f) {
        dir->x = front.x;
        dir->y = front.y;
        dir->z = front.z;
    } else {
        SetScaled(dir, front, -1.0f);
    }
}

extern "C" s32 f_DllField_00030670(Unk_DllField_this_00030670* p, FieldSysMgr* mgr)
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
        Vec3 dir;
        {
            sub_DllField_00001B28(p->m_18, p->m_24, p->m_3c, -1, 0);
            void* scene = sys->Get100()->m_34;
            sub_DllField_00001BF8(p->m_18, 1, &p->m_44, 1);
            sub_DllField_00001BF8(p->m_18, 2, &p->m_68, 2);
            sub_DllField_00001BF8(p->m_18, 0, &p->m_8c, 3);
            Unk_DllField_30670_Win* wins[3] = { &p->m_44, &p->m_68, &p->m_8c };
            Unk_DllField_30670_Win * *wins_at = wins;
            sub_DllField_00001C00(p->m_18, p->m_3c, p->m_38, 3, &p->m_40, wins_at, 3, 0);
            sub_DllField_00001C08(scene, p->m_40, 0);
            p->m_40->SetVisible(1);
            f32 one = 1.0f;
            p->m_40->SetScale(0, 1.0f);
            p->m_40->SetScale(1, 1.0f);
            p->m_40->SetScale(2, 1.0f);
            Vec3 pos;
            sub_DllField_00000D98(p->m_b0, &pos);
            sub_DllField_00001C10(p->m_40, &pos);
            void* camera = sys->Get164()->m_c;
            CalcDir(&dir, p->m_b0, camera);
            Unk_DllField_30670_Cam cam = *sub_DllField_00000BE0(camera);
            Mtx33f rot;
            sub_DllField_00000FE0(&rot, &dir, &cam.m_20);
            Unk_DllField_30670_Node* node = p->m_40->GetNode();
            for (int j = 0; j < 3; j++) {
                node->m_4c.m[0][j] = rot.m[0][j];
                node->m_4c.m[1][j] = rot.m[1][j];
                node->m_4c.m[2][j] = rot.m[2][j];
            }
            node->m_88 |= 0x800;
            sub_DllField_00001B48(sub_DllField_0008C078(sys), p->m_b0);
            p->m_1c++;
        }
    case 3:
        return 1;
    }
    return 0;
}

//@flags: fpreg
//! DllField:0x0005378C sub_DllField_0005378C
#include "types.h"
#include "DllField/Unk_DllField_ScriptAnim_0005378C.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" Unk_5378C_Root *sub_DllField_00001048(void);
extern "C" void *sub_DllField_000010A8(void *p, int kind);
extern "C" void sub_DllField_000022E8(void *ctx, u32 arg, void *out);
extern "C" void *sub_DllField_00002AA8(u32 a, u32 size);
extern "C" void sub_DllField_00002AB0(void *o, u32 id, void *work, const void *func, s32 e);
extern "C" void sub_DllField_00002AB8(void *o, u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllField_00002AC0(void *o, u32 v);
extern "C" void *sub_DllField_0007E840(void *p);
extern "C" s32 sub_DllField_00096148;
extern "C" s32 sub_DllField_00096768;
extern "C" s32 sub_DllField_00096C6C;

static __forceinline void *NewWork(Unk_5378C_Root *root, u32 kind, u32 size, void **anim) {
    *anim = sub_DllField_000010A8(root->m_0c->m_1c->m_14, kind);
    return sub_DllField_00002AA8(8, size);
}
static __forceinline void RunW(u32 kind, u32 a, u32 b, u32 size) {
    Unk_5378C_Root *root = sub_DllField_00001048();
    void *anim = sub_DllField_000010A8(root->m_0c->m_1c->m_14, kind);
    Unk_5378C_WorkW *work = (Unk_5378C_WorkW *)sub_DllField_00002AA8(8, size);
    work->m_anim = anim;
    void *obj = sub_DllField_0007E840(root->m_0c->m_18);
    sub_DllField_00002AB0(obj, 8, work, &sub_DllField_00096768, 0);
    sub_DllField_00002AB8(obj, a, b, 0, 0);
}
static __forceinline void RunB(u32 kind, u16 value, u32 a, u32 b, bool flag, u32 size) {
    Unk_5378C_Root *root = sub_DllField_00001048();
    void *anim = sub_DllField_000010A8(root->m_0c->m_1c->m_14, kind);
    Unk_5378C_WorkB *work = (Unk_5378C_WorkB *)sub_DllField_00002AA8(8, size);
    work->m_anim = anim;
    work->m_4 = value;
    void *obj = sub_DllField_0007E840(root->m_0c->m_18);
    sub_DllField_00002AB0(obj, 7, work, &sub_DllField_00096148, 0);
    sub_DllField_00002AB8(obj, a, b, 0, 0);
    sub_DllField_00002AC0(obj, flag ? 0 : 4);
}
static __forceinline void RunM(u32 kind, u32 a, u32 size) {
    Unk_5378C_Root *root = sub_DllField_00001048();
    void *anim = sub_DllField_000010A8(root->m_0c->m_1c->m_14, kind);
    Unk_5378C_WorkM *work = (Unk_5378C_WorkM *)sub_DllField_00002AA8(8, size);
    work->m_anim = anim;
    void *obj = sub_DllField_0007E840(root->m_0c->m_18);
    sub_DllField_00002AB0(obj, 9, work, &sub_DllField_00096C6C, 0);
    sub_DllField_00002AB8(obj, a, 0, 0, 0);
}
extern "C" s32 sub_DllField_0005378C(void *ctx, Unk_5378C_Script *script) {
    Unk_5378C_Args *args;
    u16 kind;
    u16 a;
    u16 b;
    Unk_5378C_Root *root;
    void *anim;
    void *obj;
    bool flag;
    sub_DllField_000022E8(ctx, script->m_4, &args);
    u16 value;
    switch (args->m_cmd) {
    default:
        sub_DllField_00000330(0, 0, 0);
        return 0;
    case 0x57:
        RunW((u16)args->m_4, (u16)args->m_8, (u16)args->m_c, sizeof(Unk_5378C_WorkW));
        break;
    case 0x42:
        {
            kind = args->m_4;
            value = args->m_8;
            a = args->m_c;
            b = args->m_10;
            flag = args->m_14 != 0;
            root = sub_DllField_00001048();
            const u32 &size = sizeof(Unk_5378C_WorkB);
            anim = sub_DllField_000010A8(root->m_0c->m_1c->m_14, kind);
            Unk_5378C_WorkB *work = (Unk_5378C_WorkB *)sub_DllField_00002AA8(8, size);
            work->m_anim = anim;
            work->m_4 = value;
            obj = sub_DllField_0007E840(root->m_0c->m_18);
            void * h1 = obj;
            sub_DllField_00002AB0(h1, 7, work, &sub_DllField_00096148, 0);
            sub_DllField_00002AB8(h1, a, b, 0, 0);
            sub_DllField_00002AC0(h1, flag ? 0 : 4);
            return false;
        }
    case 0x4D:
        {
            kind = args->m_4;
            u16 h0 = args->m_8;
            const u32 &size = sizeof(Unk_5378C_WorkM);
            root = sub_DllField_00001048();
            anim = sub_DllField_000010A8(root->m_0c->m_1c->m_14, kind);
            Unk_5378C_WorkM *work = (Unk_5378C_WorkM *)sub_DllField_00002AA8(8, size);
            work->m_anim = anim;
            obj = sub_DllField_0007E840(root->m_0c->m_18);
            sub_DllField_00002AB0(obj, 9, work, &sub_DllField_00096C6C, 0);
            sub_DllField_00002AB8(obj, h0, 0, 0, 0);
            return false;
        }
    }
}

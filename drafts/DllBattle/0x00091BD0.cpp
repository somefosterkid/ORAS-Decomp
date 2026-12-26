//! DllBattle:0x00091BD0 sub_DllBattle_00091BD0
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

struct Unk_DllBattle_Stream;

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Stream *stream, void *values, int count);
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_Stream *stream, Vec3 *values, int count);
extern "C" void sub_DllBattle_000587A4(Unk_DllBattle_EffHost *host, Unk_DllBattle_EffObj *obj, int arg, u32 a4, u32 a5, const f32 *off, u32 flags);

static __forceinline Unk_DllBattle_FxEntity *EntityAt(Unk_DllBattle_FxObj *o, u32 type, const s32 &i) {
    if (o->m_2d8[type] > i) {
        return o->m_300[type][i];
    }
    return 0;
}

static __forceinline void Step1(Unk_DllBattle_FxObj *o, u32 type, s32 span, u32 &a4, Vec3 &v, u32 &a5, u32 &flags, s32 n) {
    for (s32 i = 0; i < n; i++) {
        Unk_DllBattle_FxEntity *e = EntityAt(o, type, i);
        u8 kind = a4;
        Vec3 off = v;
        if (type < 10 && e != 0) {
            sub_DllBattle_000587A4(reinterpret_cast<Unk_DllBattle_EffHost *>(o), reinterpret_cast<Unk_DllBattle_EffObj *>(e), span, kind, a5, &off.x, flags);
        }
    }
}
extern "C" void sub_DllBattle_00091BD0(Unk_DllBattle_Stream *stream, Unk_DllBattle_FxObj *o, const s32 *params) {
    u32 type = params[3];
    s32 first = params[1];
    s32 last = params[2];
    s32 span = last - first;
    u32 a4;
    Vec3 v;
    u32 a5;
    u32 flags;
    sub_DllBattle_00000578(stream, &a4, 1);
    Unk_DllBattle_Stream * arg1_0 = stream;
    sub_DllBattle_00000578(stream, &a5, 1);
    sub_DllBattle_00001C50(stream, &v, 1);
    sub_DllBattle_00000578(arg1_0, &flags, 1);
    s32 n = o->m_2d8[type];
    Step1(o, type, span, a4, v, a5, flags, n);
}

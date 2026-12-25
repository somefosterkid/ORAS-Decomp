//@flags: fpregNoai
//! DllNuts:0x00001BBC sub_DllNuts_00001BBC
#include "types.h"
#include "DllNuts/Unk_f_DllNuts_00004F8C_Arg0.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6C4.h"
#include "DllNuts/Unk_DllNuts_0000E400.h"
#include "proto/sub_DllNuts_00000230.h"
#include "InlineCopy.h"

// kept for its caller
namespace u_0000506C {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllNuts_000002D8(int, int, int, int);
extern "C" int sub_DllNuts_000003E8(int, int, int);
static __forceinline void CopyF3(f32 *d, const f32 *s)
{
    f32 a = s[0];
    f32 b = s[1];
    f32 c = s[2];
    d[0] = a;
    d[1] = b;
    d[2] = c;
}
extern "C" void sub_DllNuts_0000506C(u8 *param_1,uint param_2)
{
  u8 *iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = param_1 + param_2 * 0x2c;
  if (*(int *)(iVar1 + 0x2c) != -1) {
    return;
  }
  param_1 = param_1 + (param_2 & 0xff) * 0x2c;
    const f32 *src = (const f32 *)(iVar1 + 0x14);
    CopyF3((f32 *)(param_1 + 0x20), src);
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  sub_DllNuts_000003E8(*(undefined4 *)(iVar1 + 0xc),1, 1);
  sub_DllNuts_000002D8(0x100034,0,0xffffffff, 0);
  return;
}
}
using ::u_0000506C::sub_DllNuts_0000506C;

extern "C" {
bool sub_DllNuts_00000248(void *view, u32 id);
s32 sub_DllNuts_00000238(void *a0, void *view, u32 id);
void sub_DllNuts_00000210(void *a0, void *view, u32 id);
void sub_DllNuts_00000240(void *a0, void *view, u32 id);
void sub_DllNuts_0000506C(Unk_DllNuts_vtable_0000E6C4 *models, u32 index);
void sub_DllNuts_000002C8(void *view, u32 id, f32 frame);
void sub_DllNuts_000001E8(void *a0, void *view, u32 id, u32 c, u32 d);
f32 sub_DllNuts_000002D0(void *a0, void *view, u32 id);
void sub_DllNuts_000002D8(u32 a, u32 b, s32 c, u32 d);
}

static inline bool AtFrame(const f32 &now, f32 at, const f32 &margin) {
    return at <= now && at + margin >= now;
}

extern "C" void sub_DllNuts_00001BBC(Unk_f_DllNuts_00004F8C_Arg0 *self, Unk_DllNuts_vtable_0000E6C4 *models) {
    Unk_f_DllNuts_00004F8C_Arg0 * self_l = self;
    Unk_DllNuts_vtable_0000E6C4 * models_l = models;
    Unk_f_DllNuts_00004F8C_Arg0 *self_c = self_l;
    const f32 margin = 0.01f;
    u8 anim = data_DllNuts_00009000[self_c->m_18->m_4c->m_value];
    if (self_c->m_18->IsFirst()) {
        Unk_f_DllNuts_00004F8C_Arg0 * self_in = self_c;
        sub_DllNuts_00000230(self_in->m_4, self_in->m_c, 0x2a);
        self_c->m_20++;
        if (self_c->m_20 == 10) {
            sub_DllNuts_0000506C(models_l, 1);
            sub_DllNuts_0000506C(models_l, 0);
            sub_DllNuts_0000506C(models_l, 2);
        } else if (self_c->m_20 >= 30) {
            if (!sub_DllNuts_00000248(self_c->m_c, 0)) {
                sub_DllNuts_000002C8(self_c->m_c, 0, 0.0f);
                sub_DllNuts_000001E8(self_c->m_4, self_c->m_c, 0, 0, 1);
            } else if (!sub_DllNuts_00000238(self_c->m_4, self_c->m_c, 0)) {
                Unk_DllNuts_Frames3 starts = data_DllNuts_0000E400.m_74;
                f32 frame = sub_DllNuts_000002D0(self_c->m_4, self_c->m_c, 0);
                for (u8 i = 0; i < 3; i++) {
                    f32 start = starts.v[i];
                    Vec3 pos = models_l->m_c[i].m_obj->m_228;
                    if (start >= frame) {
                        continue;
                    }
                    if (start + 8.01f >= frame) {
                        if (start + 8.0f == frame) {
                            sub_DllNuts_000002D8(0x100013, 0, -1, 0);
                        }
                        continue;
                    }
                    u32 phase = 0;
                    if (start + 8.0f < frame && start + 18.01f >= frame) {
                        phase = 1;
                    } else if (start + 18.0f < frame && start + 28.01f >= frame) {
                        phase = 2;
                    } else if (start + 28.0f < frame && start + 38.01f >= frame) {
                        phase = 1;
                    } else if (start + 38.0f < frame && frame <= start + 48.01f) {
                        phase = 3;
                    }
                    switch (phase) {
                    case 1:
                        pos.y += 1.5f;
                        models_l->m_c[i].m_14.x = pos.x;
                        models_l->m_c[i].m_14.y = pos.y;
                        break;
                    case 2:
                        pos.y -= 1.5f;
                        models_l->m_c[i].m_14.x = pos.x;
                        models_l->m_c[i].m_14.y = pos.y;
                        models_l->m_c[i].m_14.z = pos.z;
                        break;
                    case 3:
                        pos.y -= 1.5f;
                        {
                            f32 start_in = start;
                            models_l->m_c[i].m_14.x = pos.x;
                            models_l->m_c[i].m_14.y = pos.y;
                            models_l->m_c[i].m_14.z = pos.z;
                            f32 frame_in = frame;
                            if (start_in + 48.0f == frame_in && models_l->m_c[i].m_24 == -1) {
                                models_l->m_c[i].m_24 = 0;
                                sub_DllNuts_000002D8(0x100035, 0, -1, 0);
                            }
                        }
                        break;
                    }
                }
                if (frame >= 550.0f && frame <= 550.0f + margin) {
                    sub_DllNuts_000002D8(0x100019, 0, -1, 0);
                }
            } else {
                sub_DllNuts_00000210(self_c->m_4, self_c->m_c, 0);
                sub_DllNuts_00000240(self_c->m_4, self_c->m_c, 0x2a);
                sub_DllNuts_00000240(self_c->m_4, self_c->m_c, 0x2b);
                self_c->m_1c = 1;
            }
        }
    } else {
        if (self_c->m_18->IsLast()) {
            anim = 1;
        }
        if (!sub_DllNuts_00000248(self_c->m_c, anim)) {
            sub_DllNuts_000002C8(self_c->m_c, anim, 0.0f);
            sub_DllNuts_000001E8(self_c->m_4, self_c->m_c, anim, 0, 1);
        } else if (!sub_DllNuts_00000238(self_c->m_4, self_c->m_c, anim)) {
            Unk_DllNuts_Frames4 cry = data_DllNuts_0000E400.m_80;
            f32 frame = sub_DllNuts_000002D0(self_c->m_4, self_c->m_c, anim);
            f32 start = cry.v[self_c->m_18->m_4c->m_value];
            if (self_c->m_18->IsLast()) {
                start = 122.0f;
            }
            if (AtFrame(frame, start, margin)) {
                sub_DllNuts_000002D8(0x100019, 0, -1, 0);
            }
        } else {
            sub_DllNuts_00000210(self_c->m_4, self_c->m_c, anim);
            sub_DllNuts_00000240(self_c->m_4, self_c->m_c, 0x2a);
            sub_DllNuts_00000240(self_c->m_4, self_c->m_c, 0x2b);
            self_c->m_1c = 1;
        }
    }
}

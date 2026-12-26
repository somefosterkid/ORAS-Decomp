//@flags: fpreg
//! DllField:0x0002C948 sub_DllField_0002C948
#include "types.h"
#include "MathTypes.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllField/FieldSmall2.h"
#include "DllField/Unk_DllField_vtable_00107754.h"
#include "DllField/Unk_DllField_struct_000935C8.h"

extern const Unk_DllField_CaptureEffect data_DllField_000F3FEC[12];
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000530(void *p);
extern "C" void sub_DllField_00000548(s32 a0, u32 frames);
extern "C" s32 sub_DllField_00000550();
extern "C" void sub_DllField_000011A8(s32 a0, const Vec4 *start, const Vec4 *end, u32 frames, s32 a4);
extern "C" void sub_DllField_00001A80(s32 a0, const Vec4 *color);
extern "C" void sub_DllField_000219FC(Unk_DllField_struct_000881A4 *demo, u8 a1);
extern "C" void sub_DllField_000881B8(FieldClamp *clamp, f32 step);
extern "C" void sub_DllField_000881F4(Unk_DllField_struct_000881A4 *demo);
extern "C" s32 sub_DllField_000881FC(Unk_DllField_struct_000881A4 *demo);
extern "C" u16 sub_DllField_00088298(Unk_DllField_vtable_00107754 *self, s32 type, s32 isIn);
extern "C" bool sub_DllField_00088350(Unk_DllField_struct_000881A4 *demo);
extern "C" void sub_DllField_00088FF4(FieldClamp *clamp, f32 step);
extern "C" void sub_DllField_0008A42C(Unk_DllField_struct_000881A4 *demo);
extern "C" void sub_DllField_000935C8(Unk_DllField_struct_000935C8 *p, s32 on);
extern "C" void sub_DllField_0009F960(Unk_DllField_struct_000881A4 *demo);
extern "C" s32 sub_DllField_000E5E74(Unk_DllField_struct_000935C8 *p);

static __forceinline bool IsStopped(const FieldClamp *clamp)
{
    return !clamp->m_00 && clamp->m_08 <= 0.0f;
}

static __forceinline bool FindEffect(s32 type, u32 *index)
{
    for (u32 i = 0; i < 12; i++) {
        if (data_DllField_000F3FEC[i].m_type == type) {
            *index = i;
            return true;
        }
    }
    return false;
}

static __forceinline bool Ask1(u32 i, Unk_DllField_vtable_00107754 *self) {
    if (data_DllField_000F3FEC[i].m_type == self->m_78) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllField_0002C948(Unk_DllField_vtable_00107754 *self)
{
    switch (self->m_18) {
    case 0:
        if (self->m_91) {
            sub_DllField_00088FF4(self->m_94, 0.15f);
        }
        self->m_18++;
        // fall through
    case 1:
        {
            bool stopped = true;
            bool ready = sub_DllField_00088350(&self->m_20);
            s32 locked = self->m_91;
            if (locked && !IsStopped(self->m_94)) {
                stopped = false;
            }
            bool next = ready & stopped;
            if (!next) {
                break;
            }
            if (locked) {
                sub_DllField_000935C8(reinterpret_cast<Unk_DllField_struct_000935C8 *>(self->m_1c), 1);
            }
            for (u32 i = 0; i < 12; i++) {
                if (Ask1(i, self)) {
                    Vec4Init color(0.0f, 0.0f, 0.0f, 0.7f);
                    sub_DllField_00001A80(0, &color);
                    break;
                }
            }
            self->m_18++;
        }
        // fall through
    case 2:
        {
            if (self->m_91 && !sub_DllField_000E5E74(reinterpret_cast<Unk_DllField_struct_000935C8 *>(self->m_1c))) {
                break;
            }
            sub_DllField_000219FC(&self->m_20, self->m_92);
            u32 i;
            if (FindEffect(self->m_78, &i)) {
                u8 kind = data_DllField_000F3FEC[i].m_kind;
                Vec4Init start(0.0f, 0.0f, 0.0f, 0.7f);
                Vec4 end;
                switch (kind) {
                case 0:
                    end = Vec4Init(0.0f, 0.0f, 0.0f, 1.0f);
                    break;
                case 1:
                    end = Vec4Init(1.0f, 1.0f, 1.0f, 1.0f);
                    break;
                default:
                    end = Vec4Init(0.0f, 0.0f, 0.0f, 1.0f);
                    sub_DllField_00000330(0, 0, 0);
                    break;
                }
                sub_DllField_000011A8(0, &start, &end, sub_DllField_00088298(self, self->m_78, 0), 0);
            }
            self->m_18++;
        }
        // fall through
    case 3:
        if (!sub_DllField_00000550()) {
            break;
        }
        self->m_18++;
        // fall through
    case 4:
        if (sub_DllField_000881FC(&self->m_20)) {
            sub_DllField_0009F960(&self->m_20);
            sub_DllField_000881F4(&self->m_20);
            self->m_18++;
        }
        break;
    case 5:
        {
            sub_DllField_0008A42C(&self->m_20);
            if (self->m_91) {
                sub_DllField_000935C8(reinterpret_cast<Unk_DllField_struct_000935C8 *>(self->m_1c), 0);
                sub_DllField_000881B8(self->m_94, 0.15f);
            }
            if (self->m_9c) {
                for (u32 i = 0; i < self->m_98; i++) {
                    if (self->m_9c[i]) {
                        delete self->m_9c[i];
                        self->m_9c[i] = 0;
                    }
                }
                if (self->m_9c) {
                    sub_DllField_00000530(self->m_9c);
                    self->m_9c = 0;
                }
            }
            u32 i;
            if (FindEffect(self->m_78, &i)) {
                sub_DllField_00000548(0, sub_DllField_00088298(self, self->m_78, 1));
                self->m_18++;
                break;
            }
            return 1;
        }
    case 6:
        if (sub_DllField_00000550()) {
            return 1;
        }
        break;
    }
    return 0;
}

//@flags: fpreg
//! DllField:0x00062C58 sub_DllField_00062C58
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_DllField_0008ADEC.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_sub_DllField_000516A8_temp_r4_2.h"
#include "DllField/Unk_sub_DllField_000516A8_temp_r4_c.h"
#include "DllField/Unk_DllField_00062C58.h"
#include "DllField/sub_DllField_0008F6EC.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

typedef Unk_DllField_00062C58_Owner Owner;
typedef Unk_DllField_0008ACC0_Obj Model;
typedef Unk_sub_DllField_000516A8_temp_r4_c Player;

extern const f32 data_005A4310;
extern const f32 data_005A573C;
extern f32 data_DllField_000F1000[];

extern "C" Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *a0, s32 a1, void *a2);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" const Vec3 *sub_DllField_00000B78(u32 dir);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" u32 sub_DllField_00000B88(const Vec3 *v);
extern "C" u32 sub_DllField_00000C00(Model *model);
extern "C" s32 sub_DllField_00000CB0(Model *model, Unk_F36Pair34 *grid, s32 *attr);
extern "C" void sub_DllField_00000D08(Model *model, Unk_F36Pair34 *pos);
extern "C" void sub_DllField_00000D98(Model *model, Vec3 *out);
extern "C" void sub_DllField_00000DC0(Model *model, Unk_F36Pair34 *grid);
extern "C" s32 sub_DllField_00000E80(Model *model, u32 flag);
extern "C" f32 sub_DllField_000013F8(Model *model);
extern "C" s32 sub_DllField_00001A90(Unk_F36Pair34 *grid, Unk_F36Pair34 *pos, f32 height);
extern "C" u32 sub_DllField_000020D8(u32 dir, s32 turn);
extern "C" f32 sub_DllField_000038A8(f32 v);
extern "C" s32 sub_DllField_000038B0(u32 attr);
extern "C" s32 sub_DllField_000038B8(Model *model, Mtx33f *out);
extern "C" void sub_DllField_00076004(Owner *self, Model *model, Player *player, Unk_F36Pair34 *next, Unk_F36Pair34 *pos,
                                      u32 back, u32 dir, f32 *x, f32 *z, s32 *state, Vec3 *move);
extern "C" void sub_DllField_00076598(Unk_F36Pair34 *next, Unk_F36Pair34 *pos, u32 back, u32 dir, f32 *x, f32 *z, Player *player);
extern "C" void sub_DllField_00076A4C(Owner *self, Unk_F36Pair34 *pos, Unk_F36Pair34 *work, Vec3 *in, Vec3 *out);
extern "C" u32 sub_DllField_00076E58(Player *player, Unk_F36Pair34 *pos, u32 hit, s32 attr, u32 dir, f32 height);
extern "C" u32 sub_DllField_00076F44(Owner *self, Unk_F36Pair34 *grid, u32 dir, s32 flag);
extern "C" void sub_DllField_00077120(Unk_F36Pair34 *pos, Unk_F36Pair34 *grid);
extern "C" bool sub_DllField_00080090(Unk_F36Pair34 *pos, f32 x, f32 z);
extern "C" s32 sub_DllField_00080170(Unk_F36Pair34 *pos, Vec3 *cur, f32 x, f32 z);
extern "C" void sub_DllField_0008345C(Unk_F36Pair34 *pos, f32 *x, f32 *z);
extern "C" void sub_DllField_00089C18(Unk_F36Pair34 *dst, const Unk_F36Pair34 *src);
extern "C" void sub_DllField_0008A7D8(Unk_F36Pair34 *grid, s32 *x, s32 *z);
extern "C" u32 sub_DllField_0008DC8C(Unk_F36Pair34 *pos, Model *model, Player *player);
extern "C" void sub_DllField_0008F0B4(Unk_F36Pair34 *pos, Vec3 *out);
extern "C" s32 sub_DllField_0008F530(Unk_F36Pair34 *pos, f32 x, f32 z);
extern "C" void sub_DllField_0008F9DC(Model *model, const Vec3 *in, Vec3 *out);
extern "C" void sub_DllField_0008FA40(s32, Mtx33f *out, const Mtx33f *in);
extern "C" void sub_DllField_0009224C(Vec3 *dst, const Vec3 *src);
extern "C" s32 sub_DllField_000A1380(Unk_F36Pair34 *pos, Vec3 *ofs, Vec3 *cur, s32 mode, f32 x, f32 z);
extern "C" u32 sub_DllField_000A3B1C(Owner *self, Unk_F36Pair34 *pos, Model *model, Player *player, Unk_F36Pair34 *next, u32 dir, s32 *table);
extern "C" void sub_DllField_000A67C4(Owner *self, Unk_F36Pair34 *pos, Model *model, Player *player, Unk_F36Pair34 *next, u32 hits,
                                      Vec3 *out, s32 *state, Vec3 *move, s32 *table, f32 x, f32 z);

static inline f32 Abs(f32 v) { return v >= 0.0f ? v : -v; }

static inline bool IsNearZero(f32 v)
{
    if (fabsf(v) <= data_005A4310) {
        return true;
    }
    return false;
}

static inline bool PushOut(Owner *self, Model *model, Player *player, Unk_F36Pair34 *next, Unk_F36Pair34 *pos, u8 *outDir,
                           f32 *x, f32 *z, s32 *state, Vec3 *move)
{
    u32 dir = sub_DllField_0008DC8C(pos, model, player);
    if (dir == 9) {
        return false;
    }
    u32 back = sub_DllField_000020D8(dir, 2);
    if (outDir != 0) {
        *outDir = dir;
    }
    sub_DllField_00000D08(model, next);
    sub_DllField_00076598(next, pos, back, dir, x, z, player);
    if (sub_DllField_000038B0(sub_DllField_00000C00(model))) {
        sub_DllField_00076004(self, model, player, next, pos, back, dir, x, z, state, move);
    }
    return true;
}

static inline bool PushedPast(Model *model, const f32 &push, const f32 &move, f32 margin, f32 limit)
{
    if (sub_DllField_00000E80(model, 0x4000000)) {
        f32 far = move;
        if (push < 0.0f) {
            far -= margin;
        } else {
            far += margin;
        }
        if (Abs(push + far) <= Abs(push) || Abs(push) > Abs(far)) {
            return true;
        }
    } else if (Abs(push) > Abs(limit)) {
        return true;
    }
    return false;
}

static inline u32 TurnByModel(u32 dir, Model *model)
{
    if (dir != 9 && sub_DllField_00000E80(model, 0x4000000)) {
        Vec3 facing = *sub_DllField_00000B78(dir);
        Vec3 *v = &facing;
        Mtx33f rotation;
        Mtx33f *m = &rotation;
        s32 r_ = sub_DllField_000038B8(model, m);
        sub_DllField_0008FA40(r_, m, m);
        sub_DllField_00000B80(v, m, v);
        dir = sub_DllField_00000B88(v);
    }
    return dir;
}

static inline s32 AddSide(u8 *turns, u8 n, s32 before, s32 after, f32 move, u32 plus, u32 minus, u32 face)
{
    if (before != after) {
        u32 side = move > 0.0f ? plus : minus;
        if (side != face) {
            turns[n++] = side;
        }
    }
    return n;
}

static __forceinline bool Ask1(f32 dz) {
    if (IsNearZero(dz)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(const Vec3 *input) {
    if (input->z == 0.0f) {
        return true;
    }
    return false;
}

static __forceinline bool Ask3(f32 mz, Vec3 *out) {
    if (Abs(mz) > Abs(out->z)) {
        return true;
    }
    return false;
}

extern "C" u8 sub_DllField_00062C58(Owner *self, Player *player, Model *model, u32 faceDir, const Vec3 *input, s32 *outAttr,
                                    Unk_F36Pair34 *outPos, Vec3 *out, u32 mask, u8 *outDir, u8 *outTurn, const Vec3 *fixed, f32 speed)
{
    Unk_F36Pair34 posA;
    Unk_F36Pair34 posB;
    Unk_F36Pair34 posX;
    Unk_F36Pair34 posZ;
    Unk_F36Pair34 posWork;
    Unk_F36Pair34 grid;
    Unk_F36Pair34 gridStart;
    Unk_F36Pair34 gridB;
    Unk_F36Pair34 gridX;
    Unk_F36Pair34 gridZ;
    sub_DllField_00090314(&posA, player->m_10c->m_7c, player->m_10c);
    sub_DllField_00090314(&posB, player->m_10c->m_7c, player->m_10c);
    sub_DllField_00090314(&posX, player->m_10c->m_7c, player->m_10c);
    sub_DllField_00090314(&posZ, player->m_10c->m_7c, player->m_10c);
    sub_DllField_00090314(&posWork, player->m_10c->m_7c, player->m_10c);
    sub_DllField_0008F6EC(&grid, player->m_10c->m_7c, player->m_10c);
    Unk_F36Pair34 *start = &gridStart;
    sub_DllField_0008F6EC(start, player->m_10c->m_7c, player->m_10c);
    sub_DllField_0008F6EC(&gridB, player->m_10c->m_7c, player->m_10c);
    sub_DllField_0008F6EC(&gridX, player->m_10c->m_7c, player->m_10c);
    sub_DllField_0008F6EC(&gridZ, player->m_10c->m_7c, player->m_10c);
    sub_DllField_00000D08(model, &posWork);
    sub_DllField_00000D08(model, &posA);
    sub_DllField_00000D08(model, &posB);
    sub_DllField_00000D08(model, &posX);
    sub_DllField_00000D08(model, &posZ);
    sub_DllField_00000DC0(model, start);
    f32 dx = 0.0f;
    f32 dz = 0.0f;
    Vec3 vec = *input;
    if (out != 0) {
        *out = MakeVec3(data_005A573C, data_005A573C, data_005A573C);
    }
    if (outDir != 0) {
        *outDir = 9;
    }
    f32 stepX = input->x * speed;
    f32 stepZ = input->z * speed;
    Vec3 zero;
    Vec3 *still = &zero;
    still->Set(0.0f, 0.0f, 0.0f);
    Vec3 cur;
    Vec3 *here = &cur;
    sub_DllField_00000D98(model, here);
    s32 ok;
    if (sub_DllField_00000E80(model, 0x4000000)) {
        if (fixed != 0) {
            ok = sub_DllField_0008F530(&posA, fixed->x * speed, fixed->z * speed);
        } else {
            ok = sub_DllField_000A1380(&posA, still, here, self->vf6(), stepX, stepZ);
        }
    } else {
        ok = sub_DllField_00080170(&posA, here, stepX, stepZ);
    }
    u32 first = ok ? 0 : 0x10;
    Vec3Init move(stepX, 0.0f, stepZ);
    if (!(sub_DllField_00000E80(model, 0x4000000))) {
        if (Abs(vec.x) > 0.4f) {
            dx = vec.x / Abs(vec.x);
        }
        if (Abs(vec.z) > 0.4f) {
            dz = vec.z / Abs(vec.z);
        }
    } else {
        if (fixed != 0) {
            f32 fixedX = fixed->x * speed;
            f32 fixedZ = fixed->z * speed;
            move.x = fixedX;
            move.y = 0.0f;
            move.z = fixedZ;
            vec = *fixed;
        } else {
            Vec3Init turned(stepX, 0.0f, stepZ);
            sub_DllField_0008F9DC(model, &turned, &turned);
            Vec3 *moved = &move;
            sub_DllField_00076A4C(self, &posA, &posWork, &turned, moved);
            if (!(fabsf(Abs(move.x) + Abs(move.z)) <= data_005A4310)) {
            } else {
                return first;
            }
            sub_DllField_0009224C(&vec, moved);
        }
        if (Abs(vec.x) > 0.4f) {
            dx = vec.x / Abs(vec.x);
        }
        if (Abs(vec.z) > 0.4f) {
            dz = vec.z / Abs(vec.z);
        }
    }
    dx = sub_DllField_000038A8(dx);
    dz = sub_DllField_000038A8(dz);
    s32 slow = 0;
    f32 length;
    if (speed > 10.0f) {
        length = 18.0f;
        dx *= length;
    } else {
        slow = 1;
        length = 10.0f;
        dx *= length;
    }
    dz *= length;
    Vec3 facing;
    Vec3 *face = &facing;
    face->Set(dx, 0.0f, dz);
    u32 dir = sub_DllField_00000B88(face);
    Unk_F36Pair34 *ahead = &posB;
    sub_DllField_00080090(ahead, dx, dz);
    Unk_F36Pair34 *cell = &grid;
    sub_DllField_00077120(&posA, cell);
    u32 hitA = sub_DllField_00076F44(self, cell, dir, 0);
    sub_DllField_00077120(ahead, &gridB);
    bool ride = self->m_24 == 0x10 || self->m_24 == 0x11 || self->m_24 == 0x12 || self->m_24 == 0x13;
    u32 hitB = sub_DllField_00076F44(self, &gridB, dir, !ride);
    s32 attr;
    if (!sub_DllField_00000CB0(model, cell, &attr)) {
        attr = -1;
    }
    s32 push = sub_DllField_000038B0(attr);
    Unk_F36Pair34 *cellB = &grid;
    sub_DllField_00077120(ahead, cellB);
    if (!sub_DllField_00000CB0(model, cellB, outAttr)) {
        *outAttr = -1;
    }
    u32 hit = sub_DllField_00076E58(player, &posA, hitA, attr, dir, sub_DllField_000013F8(model));
    Unk_F36Pair34 *reached = &posB;
    hit = (sub_DllField_00076E58(player, reached, hitB, *outAttr, dir, sub_DllField_000013F8(model)) | hit) & ~mask;
    sub_DllField_00089C18(outPos, reached);
    if (hit == 0) {
        u32 hitX = sub_DllField_00080090(&posX, dx, 0.0f) ? 0 : 0x10;
        u32 hitZ = sub_DllField_00080090(&posZ, 0.0f, dz) ? 0 : 0x10;
        sub_DllField_00077120(&posX, &gridX);
        sub_DllField_00077120(&posZ, &gridZ);
        const f32 epsilon = data_005A4310;
        if (fabsf(dx) > epsilon) {
            hitX |= sub_DllField_00076F44(self, &gridX, dir, 0);
        }
        if (fabsf(dz) > epsilon) {
            hitZ |= sub_DllField_00076F44(self, &gridZ, dir, 0);
        }
        bool open = false;
        if (sub_DllField_000038B0(*outAttr)) {
            open = true;
        }
        if (hitX & 2) {
            if (open) {
                hitX &= ~8;
                hitX &= ~2;
            }
            s32 attrX;
            if (sub_DllField_00000CB0(model, &gridX, &attrX)) {
                hitX = sub_DllField_00076E58(player, &posX, hitX, attrX, dir, sub_DllField_000013F8(model));
            }
        }
        if (hitZ & 2) {
            if (open) {
                hitZ &= ~8;
                hitZ &= ~2;
            }
            s32 attrZ;
            if (sub_DllField_00000CB0(model, &gridZ, &attrZ)) {
                hitZ = sub_DllField_00076E58(player, &posZ, hitZ, attrZ, dir, sub_DllField_000013F8(model));
            }
        }
        u8 both = hitX | hitZ;
        hit = both & ~mask;
    }
    if (out != 0) {
        s32 pushed = 0;
        s32 state[2] = {0, 0};
        Unk_F36Pair34 next;
        sub_DllField_00090314(&next, player->m_10c->m_7c, player->m_10c);
        f32 *outZ = &out->z;
        if (hit != 0) {
            if (slow == 0) {
                Unk_F36Pair34 edge;
                Unk_F36Pair34 *border = &edge;
                sub_DllField_00090314(border, player->m_10c->m_7c, player->m_10c);
                Vec3 step;
                if (sub_DllField_00001A90(&gridStart, border, sub_DllField_000013F8(model))) {
                    f32 edgeZ, workZ, edgeX, workX;
                    sub_DllField_0008345C(border, &edgeX, &edgeZ);
                    sub_DllField_0008345C(&posWork, &workX, &workZ);
                    step.x = edgeX - workX;
                    step.y = 0.0f;
                    step.z = edgeZ - workZ;
                    bool same = true;
                    if (step.x * stepX >= 0.0f) {
                        step.x = (Abs(step.x) < Abs(stepX)) ? step.x : stepX;
                    } else {
                        step.x = 0.0f;
                        same = false;
                    }
                    if (step.z * stepZ >= 0.0f) {
                        step.z = Abs(step.z) < Abs(stepZ) ? step.z : stepZ;
                    } else {
                        step.z = 0.0f;
                        same = false;
                    }
                    if (same) {
                        Unk_F36Pair34 slide;
                        sub_DllField_00090314(&slide, player->m_10c->m_7c, player->m_10c);
                        sub_DllField_00000D08(model, &slide);
                        Vec3Init rate(9.0f, 0.0f, 9.0f);
                        if (input->x != 0.0f) {
                            rate.x = step.x / input->x;
                        }
                        if (!Ask2(input)) {
                            rate.z = step.z / input->z;
                        }
                        if (rate.x < rate.z) {
                            speed = rate.x;
                            step.x = input->x * rate.x;
                            step.y = input->y * rate.x;
                            step.z = input->z * rate.x;
                        } else {
                            speed = rate.z;
                            step.x = input->x * rate.z;
                            step.y = input->y * rate.z;
                            step.z = input->z * rate.z;
                        }
                        sub_DllField_00080090(&slide, step.x, step.z);
                        if (sub_DllField_000038B0(sub_DllField_00000C00(model))) {
                            PushOut(self, model, player, &next, &slide, outDir, &out->x, outZ, state, &step);
                        }
                        if (out->x == data_005A573C) {
                            out->x = step.x;
                        }
                        if (out->z == data_005A573C) {
                            out->z = step.z;
                        }
                        if (speed >= 1.0f) {
                            hit = 0;
                        } else {
                            out->x = data_005A573C;
                            out->z = data_005A573C;
                        }
                    }
                }
            }
        } else {
            if (push != 0 && PushOut(self, model, player, &next, &posA, outDir, &out->x, outZ, state, &move)) {
                pushed = 1;
            } else {
                s32 table[8] = {0, 0, 0, 0, 0, 0, 0, 0};
                Unk_F36Pair34 *from = &posA;
                u32 sides = sub_DllField_000A3B1C(self, from, model, player, &next, dir, table);
                sub_DllField_000A67C4(self, from, model, player, &next, sides, out, state, &move, table, dx, dz);
            }
            if (IsNearZero(dx) || IsNearZero(out->x)) {
                if (Ask1(dz) || IsNearZero(out->z)) {
                    hit = 6;
                }
            }
            f32 margin = data_DllField_000F1000[4];
            f32 wide = 2.0f;
            if (sub_DllField_00000E80(model, 0x4000000)) {
                margin = wide;
            }
            s32 stopX = 0;
            s32 stopZ = 0;
            if (hit == 0) {
                if (Abs(out->x) < data_005A573C) {
                    f32 limit = Abs(move.x) + margin;
                    if (PushedPast(model, out->x, move.x, margin, limit)) {
                        stopX = 1;
                        if (state[0] == 4) {
                            if (Abs(move.x + out->x) > Abs(out->x) && (dir == 2 || dir == 3 || dir >= 4)) {
                                stopX = 2;
                            }
                        }
                    }
                }
                if (Abs(out->z) < data_005A573C) {
                    f32 limit = Abs(move.z) + margin;
                    if (PushedPast(model, out->z, move.z, margin, limit)) {
                        stopZ = 1;
                        if (state[1] == 4) {
                            if (Abs(move.z + out->z) > Abs(out->z) && (dir == 0 || dir == 1 || dir >= 4)) {
                                stopZ = 2;
                            }
                        }
                    }
                }
                if (stopX == 1) {
                    hit |= 6;
                } else if (stopX == 2) {
                    if (stopZ != 1) {
                        out->x = move.x;
                    }
                }
                if (stopZ == 1) {
                    hit |= 6;
                } else if (stopZ == 2) {
                    if (stopX != 1) {
                        out->z = move.z;
                    }
                }
                if (hit == 0) {
                    Vec3 clip = move;
                    if (Abs(out->x) < data_005A573C) {
                        if (Abs(clip.x) > Abs(out->x)) {
                            clip.x = out->x;
                        }
                    }
                    if (Abs(out->z) < data_005A573C) {
                        if (Abs(clip.z) > Abs(out->z)) {
                            clip.z = out->z;
                        }
                    }
                    f32 least = pushed ? 0.0005f : 0.0f;
                    bool free = (move.x == 0.0f && clip.x == 0.0f && Abs(clip.z) >= least) || (move.z == 0.0f && clip.z == 0.0f && Abs(clip.x) >= least);
                    if (!free) {
                        if ((clip.x * clip.x + clip.z * clip.z) / (speed * speed) < 0.2f) {
                            hit = 6;
                        }
                    }
                }
            }
            if (sub_DllField_00000E80(model, 0x4000000) && hit == 0) {
                f32 mx = move.x;
                f32 mz = move.z;
                if (Abs(mx) >= 0.9f && Abs(mx) < 1.0f) {
                    mx = mx / Abs(mx);
                }
                if (Abs(mz) >= 0.9f && Abs(mz) < 1.0f) {
                    mz = mz / Abs(mz);
                }
                if (out->x != data_005A573C || out->z != data_005A573C || fixed != 0 || self->vf6() != 0) {
                    Unk_F36Pair34 *target = &next;
                    sub_DllField_00000D08(model, target);
                    if (out->x != data_005A573C) {
                        if (out->x * mx < 0.0f || Abs(mx) > Abs(out->x)) {
                            mx = out->x;
                        }
                    }
                    if (out->z != data_005A573C) {
                        if (out->z * mz < 0.0f || Ask3(mz, out)) {
                            mz = out->z;
                        }
                    }
                    sub_DllField_00080090(target, mx, mz);
                    Vec3 at;
                    sub_DllField_0008F0B4(target, &at);
                    out->x = at.x - cur.x;
                    out->z = at.z - cur.z;
                    if (fabsf(out->x) <= data_005A4310 && fabsf(out->z) <= data_005A4310) {
                        hit = 6;
                    }
                }
            }
        }
    }
    hit &= ~mask;
    if (hit != 0 && outTurn != 0) {
        s32 oldA, oldB, newA, newB;
        Unk_F36Pair34 *last = &grid;
        sub_DllField_00077120(&posB, last);
        sub_DllField_0008A7D8(&gridStart, &oldA, &oldB);
        sub_DllField_0008A7D8(last, &newA, &newB);
        if (!(sub_DllField_00000E80(model, 0x4000000))) {
            if (!(fabsf(dx) > data_005A4310 && fabsf(dz) > data_005A4310)) {
                outTurn[0] = sub_DllField_000020D8(dir, 1);
                outTurn[1] = sub_DllField_000020D8(dir, -1);
                outTurn[2] = 9;
            } else {
                s32 n = 0;
                outTurn[n++] = dir;
                if (Abs(move.x) > Abs(move.z)) {
                    n = AddSide(outTurn, n, oldB, newB, dx, 3, 2, faceDir);
                    AddSide(outTurn, n, oldA, newA, dz, 1, 0, faceDir);
                } else {
                    n = AddSide(outTurn, n, oldA, newA, dz, 1, 0, faceDir);
                    AddSide(outTurn, n, oldB, newB, dx, 3, 2, faceDir);
                }
            }
        } else {
            if (fixed != 0) {
                sub_DllField_00000330(0, 0, 0);
            }
            u32 turned = TurnByModel(faceDir, model);
            outTurn[0] = turned;
            outTurn[1] = sub_DllField_000020D8(turned, 1);
            outTurn[2] = sub_DllField_000020D8(turned, -1);
        }
    }
    return hit;
}
